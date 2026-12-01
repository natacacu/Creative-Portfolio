<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1.0" />
  <title>Nur Atiqah Natasya — Journalism, Media & Creative Press Kit</title>
  <link rel="preconnect" href="https://fonts.googleapis.com">
  <link rel="preconnect" href="https://fonts.gstatic.com" crossorigin>
  <link href="https://fonts.googleapis.com/css2?family=Fraunces:ital,opsz,wght@0,9..144,600;0,9..144,800;1,9..144,600&family=Plus+Jakarta+Sans:wght@400;500;600;700;800&family=Space+Mono:wght@400;700&display=swap" rel="stylesheet">
  <style>
    :root {
      --paper: #FFFDF6;
      --paper-warm: #FFF6E5;
      --white: #FFFFFF;
      --ink: #16161A;
      --ink-soft: #3F3F46;
      --cobalt: #2563EB;
      --cobalt-light: #DBEAFE;
      --coral: #FF5733;
      --coral-light: #FFE4DE;
      --marigold: #FACC15;
      --marigold-light: #FEF9C3;
      --mint: #10B981;
      --mint-light: #D1FAE5;
      --lilac: #9333EA;
      --lilac-light: #F3E8FF;
      --shadow: 4px 4px 0px #16161A;
      --shadow-lg: 7px 7px 0px #16161A;
      --radius: 14px;
    }

    * {
      box-sizing: border-box;
      margin: 0;
      padding: 0;
    }

    html {
      scroll-behavior: smooth;
    }

    body {
      background-color: var(--paper);
      background-image: radial-gradient(#16161A14 1px, transparent 1px);
      background-size: 22px 22px;
      color: var(--ink);
      font-family: 'Plus Jakarta Sans', sans-serif;
      line-height: 1.6;
      overflow-x: hidden;
    }

    /* TOP PRESS STRIP */
    .press-strip {
      background: var(--ink);
      color: var(--paper);
      font-family: 'Space Mono', monospace;
      font-size: 0.78rem;
      padding: 9px 16px;
      display: flex;
      justify-content: space-between;
      align-items: center;
      flex-wrap: wrap;
      gap: 8px;
      border-bottom: 2px solid var(--ink);
    }

    .press-strip span.live-dot {
      display: inline-block;
      width: 9px;
      height: 9px;
      background: var(--marigold);
      border-radius: 50%;
      margin-right: 7px;
    }

    /* NAVBAR */
    nav {
      position: sticky;
      top: 0;
      z-index: 50;
      background: rgba(255, 253, 246, 0.94);
      backdrop-filter: blur(8px);
      border-bottom: 2px solid var(--ink);
      padding: 12px 24px;
    }

    .nav-inner {
      max-width: 1140px;
      margin: 0 auto;
      display: flex;
      justify-content: space-between;
      align-items: center;
      gap: 16px;
      flex-wrap:
