/*
 * XREFs of ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 * Callers:
 *     ?bBitBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bBitBltScreenToScreen@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?bSpDwmUpdateMaskCursor@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@3PEAU_RECTL@@PEAKPEAPEAV3@@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?bSpTransferShape@@YAHPEAVSPRITE@@0@Z
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KAEAVOPTAPIDCOBJ@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?EngNineGridHelper@@YAHAEAVXDCOBJ@@PEAVPALETTE@@1PEAU_SURFOBJ@@2PEAU_RECTL@@3PEAU_MARGINS@@@Z
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     ?MulAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?MulDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 *     ?MulGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?MulStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?MulTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 *     ?vProcessCursorShape@@YAXPEAUHDEV__@@HHPEAU_SURFOBJ@@1PEAVPALETTE@@PEAU_RECTL@@PEAPEAUHBITMAP__@@@Z
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpDrawCursor@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@1@Z
 *     ?vSpReadFromScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     EngCopyBits
 *     EngHTBlt
 *     GreAlphaBlend
 *     GreDrawStream
 *     GreGradientFill
 * Callees:
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall EXLATEOBJ::bInitXlateObj(
        Gre::Base *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        Gre::Base *a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  __int64 v11; // rbp
  Gre::Base *v14; // r14
  __int64 v15; // r9
  __int64 v16; // rax
  int v17; // edx
  __int64 v18; // rax
  int v19; // edi
  unsigned int v20; // r15d
  Gre::Base *v21; // r12
  __int64 result; // rax
  Gre::Base *v23; // rcx
  struct Gre::Base::SESSION_GLOBALS *v24; // rsi
  struct _GRETHREAD *v25; // rax
  struct _GRETHREAD *v26; // rdi
  __int64 v27; // r8
  char v28; // cl
  unsigned int v29; // edx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rdx
  __int64 *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  unsigned int v38; // edi
  struct Gre::Base::SESSION_GLOBALS *v39; // rsi
  __int64 v40; // r12
  struct _GRETHREAD *v41; // rax
  struct _GRETHREAD *v42; // r14
  __int64 v43; // r8
  char v44; // cl
  unsigned int j; // edx
  __int64 v46; // rax
  struct _KTHREAD *CurrentThread; // r14
  __int64 v48; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v50; // rdx
  __int64 v52; // rcx
  char *v53; // r9
  Gre::Base *v54; // rax
  _DWORD *v55; // r8
  int v56; // r10d
  int v57; // r10d
  __int64 v58; // rax
  int v59; // edx
  unsigned __int64 i; // rcx
  int v61; // eax
  unsigned __int64 v62; // rcx
  int v63; // r12d
  int v64; // eax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // edi
  __int64 CurrentThreadProcess; // rax
  __int64 v68; // [rsp+50h] [rbp-48h] BYREF
  Gre::Base *v69; // [rsp+A0h] [rbp+8h]
  __int64 v70; // [rsp+A8h] [rbp+10h]
  __int64 v71; // [rsp+B8h] [rbp+20h] BYREF

  v70 = a2;
  v69 = a1;
  v11 = a5;
  v14 = a1;
  if ( a4 )
  {
    if ( a5 )
    {
      v15 = *(_QWORD *)(a4 + 120);
      v16 = a4;
      a1 = *(Gre::Base **)(a5 + 120);
      if ( v15 != a4 )
      {
        v16 = v15;
      }
      v17 = *(_DWORD *)(v16 + 32);
      v18 = a5;
      if ( a1 != (Gre::Base *)a5 )
      {
        v18 = *(_QWORD *)(a5 + 120);
      }
      if ( v17 != *(_DWORD *)(v18 + 32) )
      {
        a2 = v70;
        goto LABEL_9;
      }
LABEL_40:
      *(_QWORD *)v14 = (char *)Gre::Base::Globals(a1) + 4664;
      return 1LL;
    }
    if ( (*(_DWORD *)(a4 + 24) & 0x800) != 0 )
    {
      a1 = a7;
      v36 = *((_QWORD *)a7 + 10);
      if ( !v36 || v36 == *((_QWORD *)a7 + 9) )
      {
        goto LABEL_40;
      }
    }
  }
  else
  {
    if ( !a5 )
    {
      goto LABEL_40;
    }
    if ( (*(_DWORD *)(a5 + 24) & 0x800) != 0 )
    {
      a1 = a7;
      v37 = *((_QWORD *)a7 + 10);
      if ( !v37 || v37 == *((_QWORD *)a7 + 9) )
      {
        goto LABEL_40;
      }
    }
  }
LABEL_9:
  v19 = 1;
  v20 = 0;
  if ( (a3 & 7) != 0 && a2 )
  {
    v19 = 0;
    goto LABEL_11;
  }
  if ( a4 && a5 )
  {
    v38 = *(_DWORD *)(a4 + 56);
    v39 = Gre::Base::Globals(a1);
    v40 = *(_QWORD *)v39 + 312LL;
    v71 = v40;
    GreAcquireSemaphoreInternal(v40);
    v41 = GreGetCurrentThreadCrossSessionCheck();
    v42 = v41;
    if ( v41 )
    {
      v43 = *(_QWORD *)v41;
      if ( (*(_QWORD *)v41 & 0xFFFFFFDFFFFFE000uLL) != 0 && (*(_QWORD *)v41 & 0x2000LL) == 0 )
      {
        v59 = 38;
        for ( i = 0LL; i < 0x40; ++i )
        {
          v61 = i;
          if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v43) == 0 )
          {
            v61 = v59;
          }
          v59 = v61;
        }
        if ( v61 > 13 && v61 != 38 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v61);
        }
      }
      v44 = *((_BYTE *)v42 + 21);
      *((_BYTE *)v42 + 21) = v44 + 1;
      if ( !v44 )
      {
        *(_QWORD *)v42 |= 0x2000uLL;
      }
    }
    for ( j = 0; ; ++j )
    {
      if ( j >= 8 )
      {
        v14 = v69;
        *(_QWORD *)v69 = 0LL;
        if ( v40 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", v40);
          CurrentThread = KeGetCurrentThread();
          v48 = 0LL;
          if ( !(unsigned __int8)KeIsAttachedProcess()
            || (CurrentProcess = PsGetCurrentProcess(),
                ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
                CurrentThreadProcess = PsGetCurrentThreadProcess(),
                ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
          {
            ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
            if ( ThreadWin32Thread )
            {
              v48 = *ThreadWin32Thread;
            }
            v50 = 0LL;
            if ( v48 )
            {
              v50 = v48 + 8;
            }
            if ( v50 )
            {
              if ( (*(_BYTE *)(v50 + 21))-- == 1 )
              {
                *(_QWORD *)v50 &= ~0x2000uLL;
              }
              if ( !*(_QWORD *)v50 )
              {
                GrepOnAllLocksReleased();
              }
            }
          }
          GreReleaseSemaphoreExclusiveInternal(v40);
          v14 = v69;
        }
        v19 = 1;
        break;
      }
      v46 = a4;
      if ( *(_QWORD *)(a4 + 120) != a4 )
      {
        v46 = *(_QWORD *)(a4 + 120);
      }
      if ( *((_DWORD *)v39 + 8 * v38 + 1104) == *(_DWORD *)(v46 + 32) )
      {
        v52 = v11;
        if ( *(_QWORD *)(v11 + 120) != v11 )
        {
          v52 = *(_QWORD *)(v11 + 120);
        }
        v53 = (char *)v39 + 32 * v38;
        if ( *((_DWORD *)v53 + 1105) == *(_DWORD *)(v52 + 32) )
        {
          v54 = a7;
          if ( *((Gre::Base **)a7 + 15) != a7 )
          {
            v54 = (Gre::Base *)*((_QWORD *)a7 + 15);
          }
          if ( *((_DWORD *)v53 + 1107) == *((_DWORD *)v54 + 8) )
          {
            v55 = (_DWORD *)*((_QWORD *)v53 + 551);
            *(_QWORD *)v69 = v55;
            v56 = v55[19];
            if ( (v56 & 0x6000) == a11 )
            {
              v57 = v56 & 0x100;
              if ( (v55[1] & 4) == 0 )
              {
                if ( !v57 )
                {
                  goto LABEL_85;
                }
LABEL_83:
                if ( a8 == v55[7] && a9 == v55[8] )
                {
                  goto LABEL_85;
                }
                goto LABEL_56;
              }
              if ( a10 == v55[6] )
              {
                v58 = a6;
                if ( *(_QWORD *)(a6 + 120) != a6 )
                {
                  v58 = *(_QWORD *)(a6 + 120);
                }
                if ( *((_DWORD *)v53 + 1106) == *(_DWORD *)(v58 + 32) )
                {
LABEL_85:
                  _InterlockedIncrement((volatile signed __int32 *)v53 + 1100);
                  *(_DWORD *)(a4 + 56) = v38;
                  v35 = &v71;
                  goto LABEL_34;
                }
              }
              if ( v57 )
              {
                goto LABEL_83;
              }
            }
          }
        }
      }
LABEL_56:
      v38 = ((_BYTE)v38 + 1) & 7;
    }
  }
LABEL_11:
  v21 = a7;
  result = (__int64)CreateXlateObject(v70, a3, a4, v11, a6, a7, a8, a9, a10, a11);
  *(_QWORD *)v14 = result;
  if ( result )
  {
    if ( v19 && a4 && v11 && (*(_DWORD *)(result + 76) & 0x200) == 0 )
    {
      v24 = Gre::Base::Globals(v23);
      v68 = *(_QWORD *)v24 + 312LL;
      GreAcquireSemaphoreInternal(v68);
      v25 = GreGetCurrentThreadCrossSessionCheck();
      v26 = v25;
      if ( v25 )
      {
        v27 = *(_QWORD *)v25;
        if ( (*(_QWORD *)v25 & 0xFFFFFFDFFFFFE000uLL) != 0 && (*(_QWORD *)v25 & 0x2000LL) == 0 )
        {
          v62 = 0LL;
          v63 = 38;
          do
          {
            v64 = v62;
            if ( ((1LL << v62) & 0xFFFFFFDFFFFFFFFFuLL & v27) == 0 )
            {
              v64 = v63;
            }
            ++v62;
            v63 = v64;
          }
          while ( v62 < 0x40 );
          v21 = a7;
          if ( v64 > 13 && v64 != 38 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v62, 0xFFFFFFDFFFFFFFFFuLL);
          }
        }
        v28 = *((_BYTE *)v26 + 21);
        *((_BYTE *)v26 + 21) = v28 + 1;
        if ( !v28 )
        {
          *(_QWORD *)v26 |= 0x2000uLL;
        }
      }
      while ( v20 < 8 )
      {
        v29 = *((_DWORD *)v24 + 1164);
        v30 = 32LL * v29;
        v31 = *(_QWORD *)((char *)v24 + v30 + 4408);
        if ( !v31 )
        {
          goto LABEL_24;
        }
        if ( !*(_DWORD *)((char *)v24 + v30 + 4400) )
        {
          FreeThreadBufferWithTag(v31);
LABEL_24:
          PopThreadGuardedObject(*(_QWORD *)v14 - 32LL);
          v32 = a4;
          *((_DWORD *)v24 + 8 * *((unsigned int *)v24 + 1164) + 1100) = 1;
          *((_QWORD *)v24 + 4 * *((unsigned int *)v24 + 1164) + 551) = *(_QWORD *)v14;
          if ( *(_QWORD *)(a4 + 120) != a4 )
          {
            v32 = *(_QWORD *)(a4 + 120);
          }
          v33 = *(_DWORD *)(v32 + 32);
          v34 = a6;
          *((_DWORD *)v24 + 8 * *((unsigned int *)v24 + 1164) + 1104) = v33;
          if ( *(_QWORD *)(v11 + 120) != v11 )
          {
            v11 = *(_QWORD *)(v11 + 120);
          }
          *((_DWORD *)v24 + 8 * *((unsigned int *)v24 + 1164) + 1105) = *(_DWORD *)(v11 + 32);
          if ( *(_QWORD *)(v34 + 120) != v34 )
          {
            v34 = *(_QWORD *)(v34 + 120);
          }
          *((_DWORD *)v24 + 8 * *((unsigned int *)v24 + 1164) + 1106) = *(_DWORD *)(v34 + 32);
          if ( *((Gre::Base **)v21 + 15) != v21 )
          {
            v21 = (Gre::Base *)*((_QWORD *)v21 + 15);
          }
          *((_DWORD *)v24 + 8 * *((unsigned int *)v24 + 1164) + 1107) = *((_DWORD *)v21 + 8);
          *(_DWORD *)(*(_QWORD *)v14 + 36LL) = *((_DWORD *)v24 + 1164);
          *(_DWORD *)(a4 + 56) = *((_DWORD *)v24 + 1164);
          *((_DWORD *)v24 + 1164) = ((unsigned __int8)*((_DWORD *)v24 + 1164) + 1) & 7;
          break;
        }
        *((_DWORD *)v24 + 1164) = ((_BYTE)v29 + 1) & 7;
        ++v20;
      }
      v35 = &v68;
LABEL_34:
      SEMOBJ<13>::vUnlock(v35);
    }
    return 1LL;
  }
  return result;
}
