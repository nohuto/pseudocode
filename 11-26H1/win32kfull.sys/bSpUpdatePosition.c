/*
 * XREFs of ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@AEAVOPTAPIDCOBJ@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?pSpConvertSpriteFromMeta@@YAPEAVSPRITE@@PEAUHDEV__@@0PEAU_METASPRITE@@@Z
 *     ?pSpConvertSpriteToMeta@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAVSPRITE@@@Z
 *     ?pSpHintSpriteShape@@YAHPEAVSPRITE@@PEAUHBITMAP__@@H@Z
 *     ?pSpTransferMetaSprite@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAU1@@Z
 *     ?pSpTransferSprite@@YAPEAVSPRITE@@PEAUHDEV__@@PEAV1@@Z
 *     ?vSpDeleteSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpHideSprites@@YAXPEAUHDEV__@@H@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$08@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?psoSpCreateSurface@@YAPEAU_SURFOBJ@@PEAU_SPRITESTATE@@KJJH@Z
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSpBigUnderlayCopy@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpCheckForWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@1@Z
 *     ?vSpComputeSpriteRanges@@YAXPEAU_SPRITESTATE@@W4vSpComputeSpriteRangesOptions@@@Z
 *     ?vSpDeleteSurface@@YAXPEAU_SURFOBJ@@@Z
 *     ?vSpDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpHook@@YAXPEAU_SPRITESTATE@@@Z
 *     ?vSpOrderInY@@YAXPEAVSPRITE@@@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?vSpRemoveAllSpriteOverlapPresents@@YAXPEAUHDEV__@@@Z
 *     ?vSpSmallUnderlayCopy@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@12JJPEAU_RECTL@@3@Z
 *     ?vSpUnhook@@YAXPEAU_SPRITESTATE@@@Z
 *     __security_check_cookie
 *     GreClientRgnUpdated
 *     GreClientRgnUpdatedStable
 */

__int64 __fastcall bSpUpdatePosition(struct SPRITE *a1, struct _POINTL *a2, int a3, int a4)
{
  __int64 v4; // r14
  __int64 v5; // r12
  struct _POINTL *v7; // r13
  __int64 v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // rsi
  int v11; // ecx
  LONG x; // edx
  LONG y; // r8d
  int v14; // ebx
  __int64 v15; // r8
  LONG v16; // eax
  int v17; // ecx
  struct _SURFOBJ *v18; // rbx
  unsigned int v19; // edi
  __int64 v21; // rdx
  struct _CLIPOBJ *v22; // r13
  __int64 v23; // r10
  __int64 v24; // rdx
  Gre::Base *v25; // rax
  struct _XLATEOBJ *v26; // rsi
  __int64 v27; // r9
  int v28; // r8d
  __int64 v29; // rcx
  __int64 v30; // rdi
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rcx
  int v34; // eax
  Gre::Base *v35; // rcx
  int v36; // esi
  int v37; // edi
  __int64 v38; // rbx
  struct _GRETHREAD *v39; // rax
  bool v40; // zf
  __int64 v41; // rax
  int v42; // r9d
  int v43; // r10d
  int v44; // ebx
  int v45; // ecx
  int v46; // r11d
  int v47; // eax
  struct _SURFOBJ *v48; // r8
  signed int v49; // r9d
  signed int v50; // r8d
  struct _SURFOBJ *Surface; // rax
  LONG left; // ecx
  LONG top; // edx
  struct _POINTL v54; // rax
  struct _RECTL v55; // xmm0
  LONG v56; // r8d
  unsigned __int8 v57; // r10
  struct _POINTL v58; // rax
  int v59; // r9d
  unsigned int v60; // ecx
  int v61; // r13d
  __int64 v62; // rsi
  __int64 v63; // rdi
  struct _POINTL v64; // rax
  LONG v65; // r14d
  LONG v66; // eax
  __int64 v67; // r8
  unsigned int i; // edx
  struct SPRITE *v69; // rcx
  LONG v70; // ecx
  struct Gre::Base::SESSION_GLOBALS *v71; // rax
  int v72; // eax
  __int64 v73; // rbx
  struct _GRETHREAD *v74; // rax
  struct _POINTL v75; // [rsp+68h] [rbp-98h] BYREF
  struct _POINTL v76; // [rsp+70h] [rbp-90h] BYREF
  struct _POINTL v77; // [rsp+78h] [rbp-88h] BYREF
  int v78; // [rsp+80h] [rbp-80h]
  int v79; // [rsp+84h] [rbp-7Ch]
  struct _POINTL *v80; // [rsp+88h] [rbp-78h]
  __int64 v81; // [rsp+90h] [rbp-70h] BYREF
  __int64 v82; // [rsp+98h] [rbp-68h]
  __int64 v83; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v84[2]; // [rsp+A8h] [rbp-58h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v85; // [rsp+B8h] [rbp-48h]
  struct _RECTL si128; // [rsp+C0h] [rbp-40h] BYREF
  struct _RECTL v87; // [rsp+D0h] [rbp-30h] BYREF
  struct _CLIPOBJ v88; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v89; // [rsp+118h] [rbp+18h]
  __int64 v90; // [rsp+130h] [rbp+30h]
  int v91; // [rsp+138h] [rbp+38h]
  int v92; // [rsp+160h] [rbp+60h]
  __int64 v93; // [rsp+170h] [rbp+70h]

  v4 = *((_QWORD *)a1 + 14);
  v5 = *((_QWORD *)a1 + 2);
  v87 = 0LL;
  v82 = v4;
  v7 = a2;
  v79 = a4;
  v80 = a2;
  v78 = 1;
  v85 = Gre::Base::Globals(a1);
  v10 = v85;
  if ( v7 )
  {
    v11 = *((_DWORD *)a1 + 26) - *((_DWORD *)a1 + 24);
    *((_DWORD *)a1 + 28) = v7->x;
    *((_DWORD *)a1 + 29) = v7->y;
    x = v7->x;
    y = v7->y;
    si128.right = v7->x + v11;
    v9 = (unsigned int)(y + *((_DWORD *)a1 + 27) - *((_DWORD *)a1 + 25));
    si128.left = x;
    si128.bottom = v9;
    si128.top = y;
  }
  else
  {
    si128.bottom = 0x80000000;
  }
  if ( (*(_DWORD *)a1 & 0x11) != 0 || !(unsigned int)bIntersect(v5 + 40, (__int64)&si128, (__int64)&si128) )
  {
    v14 = 0;
    si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
  }
  else
  {
    v14 = 32;
  }
  v15 = *(_QWORD *)(W32GetSessionState(v9) + 96);
  v16 = *(_DWORD *)a1;
  v17 = *(_DWORD *)a1 & 0x20;
  v83 = v15;
  v76.x = v16;
  if ( v14 == v17 )
  {
    if ( si128.left == *((_DWORD *)a1 + 20)
      && si128.top == *((_DWORD *)a1 + 21)
      && si128.right == *((_DWORD *)a1 + 22)
      && si128.bottom == *((_DWORD *)a1 + 23) )
    {
      LODWORD(v18) = 0;
      if ( *((_DWORD *)a1 + 1) == 2 && *(_QWORD *)(v15 + 4816) )
      {
        vSpCheckForWndobjOverlap((struct _SPRITESTATE *)v5, (struct _RECTL *)a1 + 5, (struct _RECTL *)a1 + 5);
      }
LABEL_13:
      v19 = v78;
      goto LABEL_14;
    }
    v16 = v76.x;
  }
  v18 = 0LL;
  if ( v17 )
  {
    *(_DWORD *)a1 = v16 & 0xFFFFFFDF;
    --*(_DWORD *)(v5 + 56);
  }
  if ( *((_QWORD *)a1 + 20) )
  {
    if ( !a3 )
    {
      vSpRedrawUncoveredArea(a1, &si128);
      goto LABEL_56;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_56;
  }
  v21 = *((_QWORD *)a1 + 23);
  v90 = 0LL;
  v91 = 0;
  v92 = 1;
  v93 = 0LL;
  v89 = 0LL;
  if ( v21 )
  {
    XCLIPOBJ::vSetup((__int64)&v88, v21, (__int64)a1 + 80, 0LL);
    v22 = &v88;
    if ( ERECTL::bEmpty((ERECTL *)&v88.rclBounds) )
    {
      goto LABEL_55;
    }
  }
  else
  {
    v22 = 0LL;
  }
  if ( *((_QWORD *)a1 + 16) )
  {
    if ( *((_DWORD *)a1 + 56) == 3 && !*((_BYTE *)a1 + 231) || *((_DWORD *)a1 + 1) == 1 )
    {
      vSpRedrawArea((struct _SPRITESTATE *)v5, (struct _RECTL *)a1 + 5, 1);
      goto LABEL_54;
    }
    vSpDirectDriverAccess((struct _SPRITESTATE *)v5, 0);
    v23 = *(_QWORD *)(v5 + 32);
    v24 = *((_QWORD *)a1 + 16);
    v25 = (Gre::Base *)*((_QWORD *)v10 + 484);
    v26 = 0LL;
    v27 = *((_QWORD *)a1 + 18);
    v84[0] = 0LL;
    v28 = *(_DWORD *)(v24 + 72);
    v29 = *(_QWORD *)(v23 + 104);
    v75 = 0LL;
    if ( *(_DWORD *)(v23 + 72) != v28 || (*(_DWORD *)a1 & 0x40) != 0 )
    {
      if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v75, 0LL, 0, v27, v29, (__int64)v25, v25, 0, 0, 0, 0) )
      {
LABEL_53:
        vSpDirectDriverAccess((struct _SPRITESTATE *)v5, 1);
        EXLATEOBJ::vAltUnlock((Gre::Base **)&v75);
        SURFREFVIEW::bUnMap((__int64)v84);
LABEL_54:
        GreClientRgnUpdated(0LL);
        GreClientRgnUpdatedStable(v35);
        goto LABEL_55;
      }
      v26 = (struct _XLATEOBJ *)v75;
    }
    if ( (unsigned int)SURFREFVIEW::bMap((__int64)v84, *((_QWORD *)a1 + 16)) )
    {
      v30 = 0LL;
      v31 = *(_QWORD *)(v5 + 32);
      v77.x = *((_DWORD *)a1 + 20) - v4;
      v77.y = *((_DWORD *)a1 + 21) - HIDWORD(v82);
      if ( v31 )
      {
        v32 = *(_DWORD *)(v31 + 88);
        if ( ((v32 & 0x4000) != 0 || v32 < 0) && (v32 & 0x200) == 0 )
        {
          v30 = v31 - 24;
          GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v31 + 24));
        }
      }
      v33 = *((_QWORD *)a1 + 16);
      if ( v33 )
      {
        v34 = *(_DWORD *)(v33 + 88);
        if ( ((v34 & 0x4000) != 0 || v34 < 0) && (v34 & 0x200) == 0 )
        {
          v18 = (struct _SURFOBJ *)(v33 - 24);
          GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v33 + 24));
        }
      }
      SpBitBlt(
        *(struct _SURFOBJ **)(v5 + 32),
        *((struct _SURFOBJ **)a1 + 16),
        0LL,
        v22,
        v26,
        (struct _RECTL *)a1 + 5,
        &v77,
        0LL,
        0LL,
        0LL,
        0xCCCCu);
      if ( v18 )
      {
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v18->pvBits);
      }
      LODWORD(v18) = 0;
      if ( v30 )
      {
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v30 + 48));
      }
    }
    goto LABEL_53;
  }
LABEL_55:
  v7 = v80;
LABEL_56:
  v36 = si128.bottom - si128.top;
  v37 = si128.right - si128.left;
  if ( si128.right == si128.left )
  {
    if ( v79 == 1 && !*(_DWORD *)(v5 + 56) && *(_DWORD *)(v5 + 1088) )
    {
      vSpUnhook((struct _SPRITESTATE *)v5);
    }
LABEL_101:
    v55 = (struct _RECTL)*((_OWORD *)a1 + 5);
    v56 = *(_DWORD *)a1;
    v57 = v76.x;
    v58 = (struct _POINTL)*((_QWORD *)a1 + 24);
    v40 = (*(_DWORD *)a1 & 0x20) == 0;
    v59 = *(_DWORD *)a1 & 0x20;
    v75 = v58;
    v77 = 0LL;
    v60 = ((unsigned int)v76.x >> 5) & 1;
    v87 = v55;
    *((struct _RECTL *)a1 + 5) = si128;
    if ( !v40 == v60 )
    {
      if ( !*(_QWORD *)&v58 || (v57 & (unsigned __int8)v56 & 0x20) == 0 )
      {
        goto LABEL_136;
      }
      v67 = *((_QWORD *)a1 + 1);
      if ( v67 )
      {
        for ( i = 0; i < *(_DWORD *)(v67 + 20); ++i )
        {
          v69 = *(struct SPRITE **)(v67 + 8LL * i + 24);
          if ( v69 != a1 && (*(_DWORD *)v69 & 0x20) != 0 )
          {
            v84[0] = v4;
            RGNOBJ::vSet((__int64)&v75, (__int64)a1 + 96);
            RGNOBJ::bOffset((__int64)&v75, (__int64)v84);
            v58 = v75;
            break;
          }
        }
      }
      if ( !*(_QWORD *)&v58 )
      {
        goto LABEL_136;
      }
      v70 = v7->y - HIDWORD(v82);
      v77.x = v7->x - v4;
      v77.y = v70;
      if ( !v77.x && !v70 )
      {
        goto LABEL_136;
      }
    }
    else
    {
      if ( (v57 & 0x20) != 0 || (v61 = 1, !v59) )
      {
        v61 = 0;
      }
      if ( !*(_QWORD *)&v58 )
      {
        v62 = *((_QWORD *)a1 + 1);
        if ( !v62 || v61 != 1 )
        {
          goto LABEL_136;
        }
        while ( (unsigned int)v18 < *(_DWORD *)(v62 + 20) )
        {
          v63 = *(_QWORD *)(v62 + 8LL * (unsigned int)v18 + 24);
          if ( (struct SPRITE *)v63 != a1 )
          {
            v84[0] = *(_QWORD *)(v63 + 192);
            if ( v84[0] )
            {
              RGNMEMOBJ::RGNMEMOBJ((__int64)&v76);
              if ( *(_QWORD *)&v76 && (unsigned int)RGNOBJ::bCopy((__int64)&v76, (__int64)v84) )
              {
                LODWORD(v81) = -*(_DWORD *)(v63 + 112);
                HIDWORD(v81) = -*(_DWORD *)(v63 + 116);
                RGNOBJ::bOffset((__int64)&v76, (__int64)&v81);
                v64 = v76;
                *((struct _POINTL *)a1 + 24) = v76;
                v75 = v64;
                goto LABEL_117;
              }
              RGNOBJ::vDeleteRGNOBJ((__int64)&v76);
            }
          }
          LODWORD(v18) = (_DWORD)v18 + 1;
        }
        v64 = v75;
LABEL_117:
        LODWORD(v18) = 0;
        if ( !*(_QWORD *)&v64 )
        {
          goto LABEL_136;
        }
      }
      if ( v61 )
      {
        v65 = v80->x;
        v66 = v80->y;
      }
      else
      {
        v65 = -(int)v4;
        v66 = -HIDWORD(v82);
      }
      v77.y = v66;
      v77.x = v65;
      if ( !v65 && !v66 )
      {
        goto LABEL_136;
      }
    }
    RGNOBJ::bOffset((__int64)&v75, (__int64)&v77);
LABEL_136:
    v71 = v85;
    *(_DWORD *)(v5 + 116) = 0;
    ++*((_DWORD *)v71 + 1088);
    vSpOrderInY(a1);
    if ( *(_QWORD *)(v83 + 4816) )
    {
      vSpCheckForWndobjOverlap((struct _SPRITESTATE *)v5, &si128, &v87);
    }
    if ( !*(_DWORD *)(v5 + 116) )
    {
      vSpComputeSpriteRanges(v5);
    }
    vSpRemoveAllSpriteOverlapPresents(*(HDEV *)v5);
    goto LABEL_13;
  }
  *(_DWORD *)a1 |= 0x20u;
  ++*(_DWORD *)(v5 + 56);
  if ( v79 == 1 && !*(_DWORD *)(v5 + 1088) )
  {
    vSpHook((struct _SPRITESTATE *)v5);
    if ( !*(_DWORD *)(v5 + 116) )
    {
      SEMOBJ<9>::SEMOBJ<9>(&v81, *(_QWORD *)(v5 + 120));
      vSpComputeSpriteRanges(v5);
      v38 = v81;
      if ( v81 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"SpriteRangeLock", v81);
        v39 = GreGetCurrentThreadCrossSessionCheck();
        if ( v39 )
        {
          v40 = (*((_BYTE *)v39 + 17))-- == 1;
          if ( v40 )
          {
            *(_QWORD *)v39 &= ~0x200uLL;
          }
          if ( !*(_QWORD *)v39 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v38);
      }
      LODWORD(v18) = 0;
    }
  }
  v41 = *((_QWORD *)a1 + 20);
  if ( v41 && v37 <= *(_DWORD *)(v41 + 32) && v36 <= *(_DWORD *)(v41 + 36) )
  {
    if ( si128.left >= *((_DWORD *)a1 + 20)
      && si128.top >= *((_DWORD *)a1 + 21)
      && si128.right <= *((_DWORD *)a1 + 22)
      && si128.bottom <= *((_DWORD *)a1 + 23) )
    {
      goto LABEL_101;
    }
    v42 = 0;
    v43 = 0;
    v44 = *((_DWORD *)a1 + 52);
    if ( si128.left >= v44 )
    {
      v45 = *((_DWORD *)a1 + 54);
      if ( si128.right > v45 )
      {
        v42 = si128.right - v45;
      }
    }
    else
    {
      v42 = si128.left - v44;
    }
    v46 = *((_DWORD *)a1 + 53);
    if ( si128.top >= v46 )
    {
      v47 = *((_DWORD *)a1 + 55);
      if ( si128.bottom > v47 )
      {
        v43 = si128.bottom - v47;
      }
    }
    else
    {
      v43 = si128.top - v46;
    }
    *((_DWORD *)a1 + 54) += v42;
    v48 = (struct _SURFOBJ *)*((_QWORD *)a1 + 20);
    *((_DWORD *)a1 + 55) += v43;
    *((_DWORD *)a1 + 53) = v46 + v43;
    *((_DWORD *)a1 + 43) = -(v46 + v43);
    *((_DWORD *)a1 + 52) = v44 + v42;
    *((_DWORD *)a1 + 42) = -(v44 + v42);
    vSpSmallUnderlayCopy(
      a1,
      (struct _POINTL *)a1 + 21,
      v48,
      (struct _POINTL *)a1 + 21,
      v48,
      v42,
      v43,
      &si128,
      (struct _RECTL *)a1 + 5);
LABEL_100:
    LODWORD(v18) = 0;
    goto LABEL_101;
  }
  v49 = *((_DWORD *)a1 + 45);
  v50 = *((_DWORD *)a1 + 44);
  if ( v36 > v49 )
  {
    v49 = v36;
  }
  if ( v37 > v50 )
  {
    v50 = v37;
  }
  Surface = psoSpCreateSurface((struct _SPRITESTATE *)v5, 0, v50, v49);
  v18 = Surface;
  if ( Surface )
  {
    Surface->fjBitmap |= 4u;
    v75.x = -si128.left;
    v75.y = -si128.top;
    if ( v37 > 128 || v36 > 128 )
    {
      vSpBigUnderlayCopy((struct _SPRITESTATE *)v5, &v75, Surface, &si128);
    }
    else
    {
      vSpSmallUnderlayCopy(
        a1,
        &v75,
        Surface,
        (struct _POINTL *)a1 + 21,
        *((struct _SURFOBJ **)a1 + 20),
        0,
        0,
        &si128,
        (struct _RECTL *)a1 + 5);
    }
    vSpDeleteSurface(*((struct _SURFOBJ **)a1 + 20));
    left = si128.left;
    top = si128.top;
    v54 = v75;
    *((_DWORD *)a1 + 52) = si128.left;
    *((struct _POINTL *)a1 + 21) = v54;
    *((_QWORD *)a1 + 20) = v18;
    *((_DWORD *)a1 + 53) = top;
    *((_DWORD *)a1 + 54) = v18->sizlBitmap.cx + left;
    *((_DWORD *)a1 + 55) = top + v18->sizlBitmap.cy;
    goto LABEL_100;
  }
  v19 = 0;
  bSpUpdatePosition(a1, 0LL, 0, 0);
LABEL_14:
  if ( v79 == 1 )
  {
    v72 = *(_DWORD *)(v5 + 1088);
    if ( *(_DWORD *)(v5 + 56) == (_DWORD)v18 )
    {
      if ( v72 )
      {
        vSpUnhook((struct _SPRITESTATE *)v5);
      }
    }
    else if ( !v72 )
    {
      vSpHook((struct _SPRITESTATE *)v5);
      if ( *(_DWORD *)(v5 + 116) == (_DWORD)v18 )
      {
        SEMOBJ<9>::SEMOBJ<9>(&v83, *(_QWORD *)(v5 + 120));
        vSpComputeSpriteRanges(v5);
        v73 = v83;
        if ( v83 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"SpriteRangeLock", v83);
          v74 = GreGetCurrentThreadCrossSessionCheck();
          if ( v74 )
          {
            v40 = (*((_BYTE *)v74 + 17))-- == 1;
            if ( v40 )
            {
              *(_QWORD *)v74 &= ~0x200uLL;
            }
            if ( !*(_QWORD *)v74 )
            {
              GrepOnAllLocksReleased();
            }
          }
          GreReleaseSemaphoreExclusiveInternal(v73);
        }
      }
    }
  }
  return v19;
}
