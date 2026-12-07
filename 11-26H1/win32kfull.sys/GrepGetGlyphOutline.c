/*
 * XREFs of ?GrepGetGlyphOutline@@YAKAEAVDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@H@Z
 * Callers:
 *     NtGdiGetGlyphOutline
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0P@@@QEAA@PEAVRFONT@@@Z
 *     ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 *     ??0RESETFCOBJ@@QEAA@AEAVDCOBJ@@AEAVRFONTOBJ@@PEAU_MAT2@@HK@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 *     ?bSkipCHSFontSegUISymFallback@RFONTOBJ@@QEAAHGPEAVPFF@@0@Z
 *     ?dtorHelper@RFONTOBJ@@QEAAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?IsPerFontEUDC@RFONTOBJ@@QEAA_NXZ
 *     ?pgdGetEudcMetrics@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vLockEUDCFontsGlyphCache@RFONTOBJ@@QEAAXH@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     ?vReleaseCache@RFONTOBJ@@QEAAXXZ
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngUnmapFontFileFD
 *     memset_0
 */

__int64 __fastcall GrepGetGlyphOutline(
        struct DCOBJ *a1,
        unsigned __int16 a2,
        int a3,
        struct _GLYPHMETRICS *a4,
        unsigned int a5,
        _DWORD *a6,
        struct _MAT2 *a7,
        int a8)
{
  unsigned int v9; // r15d
  struct _GLYPHMETRICS *v10; // r12
  unsigned int v11; // r14d
  int v12; // ebx
  unsigned int v13; // edi
  unsigned int v14; // r13d
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rsi
  SIZE sizLogResPpi; // rax
  unsigned int v20; // eax
  unsigned int v21; // esi
  LONG top; // ecx
  int v23; // eax
  int v24; // eax
  unsigned int v25; // r15d
  struct _FONTOBJ *v26; // rbx
  __int64 (__fastcall *v27)(_QWORD, struct _FONTOBJ *, _QWORD, __int64, struct _GLYPHDATA *, unsigned int, _DWORD *); // rdi
  __int64 v28; // r9
  ULONG_PTR *v29; // rbx
  __int64 v30; // rdi
  unsigned int v31; // edi
  unsigned int v32; // edi
  unsigned int v33; // edi
  __int64 v34; // rsi
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // rbx
  struct _GRETHREAD *v39; // rax
  unsigned int v41; // r12d
  __int64 v42; // r12
  __int64 v43; // rax
  __int64 v44; // rbx
  struct RFONTOBJ *v45; // r8
  struct _GLYPHDATA *EudcMetrics; // rax
  __int64 v47; // rbx
  unsigned int i; // r12d
  __int64 v49; // rax
  __int64 v50; // rbx
  RFONTOBJ *v51; // rcx
  __int64 v52; // r9
  struct RFONTOBJ *v53; // r8
  struct _GLYPHDATA *v54; // rax
  __int64 v55; // rbx
  struct RFONTOBJ *v56; // r8
  unsigned int v57; // r12d
  struct _GLYPHDATA *v58; // rax
  unsigned __int16 v59; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v60; // [rsp+48h] [rbp-B8h] BYREF
  struct _FONTOBJ *v61; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v62; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v63; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v65; // [rsp+70h] [rbp-90h]
  __int64 v66; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v67; // [rsp+80h] [rbp-80h]
  __int64 *v68; // [rsp+88h] [rbp-78h]
  __int64 v69; // [rsp+90h] [rbp-70h] BYREF
  __int64 v70; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v71; // [rsp+A0h] [rbp-60h]
  int v72; // [rsp+A4h] [rbp-5Ch]
  struct _MAT2 *v73; // [rsp+B0h] [rbp-50h] BYREF
  RFONTOBJ *v74; // [rsp+B8h] [rbp-48h]
  struct XDCOBJ *v75; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v76; // [rsp+C8h] [rbp-38h]
  _QWORD v77[2]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v78; // [rsp+E0h] [rbp-20h]
  struct _GLYPHDATA v79; // [rsp+F0h] [rbp-10h] BYREF

  v9 = a2;
  v10 = a4;
  v78 = a6;
  v11 = 0;
  v75 = a1;
  v77[0] = a4;
  v73 = a7;
  memset_0(&v79, 0, sizeof(v79));
  v65 = -1;
  v12 = a3 & 0x80;
  v72 = a3 & 0x100;
  v13 = a3 & 0xFFFFFE7F;
  v14 = 0;
  v15 = 0LL;
  v71 = v12 != 0 ? 4 : 2;
  if ( !v10 || !v73 )
  {
    EngSetLastError(0x57u);
    return v65;
  }
  v62 = 0LL;
  if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v62, v75, 0, 2u) )
  {
    GreAcquireSemaphore<5,RFONT *>(v62);
  }
  v70 = 0LL;
  v68 = &v62;
  v16 = v62;
  v69 = 0LL;
  v66 = 0LL;
  if ( v62 )
  {
    if ( v12 )
    {
      v11 = v9;
      v67 = v9;
    }
    else
    {
      v60 = 0;
      v59 = v9;
      RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v62, &v59, 1, &v60, 0, 0);
      v11 = v60;
      v16 = v62;
      v67 = v60;
    }
    if ( v11 == *(_DWORD *)(v16 + 456)
      && !v12
      && (unsigned int)RFONTOBJ::bIsLinkedGlyph((RFONTOBJ *)&v62, (unsigned __int16)v9) )
    {
      v34 = v62;
      if ( *(_QWORD *)(v62 + 856) )
      {
        v11 = -1;
        SEMOBJ<15>::SEMOBJ<15>(&v64, v62);
        v37 = *(_QWORD *)(W32GetSessionState(v36, v35) + 96);
        GreAcquirePushLockShared2<16,0>(v37 + 4864);
        _InterlockedIncrement((volatile signed __int32 *)(v37 + 13500));
        GreReleasePushLockShared2<16,0>(v37 + 4864);
        RFONTOBJ::vInitEUDC((RFONTOBJ *)&v62, v75);
        RFONTOBJ::vLockEUDCFontsGlyphCache((RFONTOBJ *)&v62, 0);
        *(_DWORD *)(v34 + 720) |= 1u;
        v38 = v64;
        if ( v64 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"RFONT_EUDC", v64);
          v39 = GreGetCurrentThreadCrossSessionCheck();
          if ( v39 )
          {
            if ( (*((_BYTE *)v39 + 23))-- == 1 )
            {
              *(_QWORD *)v39 &= ~0x8000uLL;
            }
            if ( !*(_QWORD *)v39 )
            {
              GrepOnAllLocksReleased();
            }
          }
          GreReleaseSemaphoreExclusiveInternal(v38);
        }
        v41 = *(_DWORD *)(v34 + 848);
        v63 = v41;
        if ( !v41 )
        {
          goto LABEL_96;
        }
        v42 = v41 - 1;
        LODWORD(v61) = v42;
        v43 = *(_QWORD *)(v34 + 752);
        v60 = 0;
        v59 = v9;
        v66 = *(_QWORD *)(v43 + 8 * v42);
        v44 = v66;
        RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v66, &v59, 1, &v60, 0, 0);
        if ( v60 == *(_DWORD *)(v44 + 456) )
        {
          goto LABEL_96;
        }
        v64 = *(_QWORD *)(*(_QWORD *)(v34 + 752) + 8 * v42);
        if ( v64 )
        {
          if ( RFONTOBJ::IsPerFontEUDC((RFONTOBJ *)&v64) )
          {
            v63 = (unsigned int)v61;
            EudcMetrics = RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v64, (struct RFONTOBJ *)(unsigned __int16)v9, v45);
            if ( EudcMetrics )
            {
              if ( EudcMetrics->fxD )
              {
                v11 = v60;
                v68 = &v66;
              }
            }
          }
        }
        v64 = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v64);
        if ( v11 == -1 )
        {
LABEL_96:
          v47 = *(_QWORD *)(v34 + 736);
          if ( !v47
            || (v60 = 0,
                v70 = v47,
                v59 = v9,
                RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v70, &v59, 1, &v60, 0, 0),
                v60 == *(_DWORD *)(v47 + 456))
            || (v11 = v60, v68 = &v70, v60 == -1) )
          {
            for ( i = 0; i < v63; ++i )
            {
              v49 = *(_QWORD *)(v34 + 752);
              v60 = 0;
              v59 = v9;
              v66 = *(_QWORD *)(v49 + 8LL * i);
              v50 = v66;
              RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v66, &v59, 1, &v60, 0, 0);
              if ( v60 != *(_DWORD *)(v50 + 456) )
              {
                v52 = *(_QWORD *)(*(_QWORD *)(v34 + 752) + 8LL * i);
                v61 = (struct _FONTOBJ *)v52;
                if ( v52 )
                {
                  if ( !(unsigned int)RFONTOBJ::bSkipCHSFontSegUISymFallback(
                                        v51,
                                        (unsigned __int16)v9,
                                        *(struct PFF **)(v34 + 128),
                                        *(struct PFF **)(v52 + 128)) )
                  {
                    v54 = RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v61, (struct RFONTOBJ *)(unsigned __int16)v9, v53);
                    if ( v54 )
                    {
                      if ( v54->fxD )
                      {
                        v11 = v60;
                        v68 = &v66;
                        v61 = 0LL;
                        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v61);
                        if ( v11 != -1 )
                        {
                          goto LABEL_90;
                        }
                        break;
                      }
                    }
                  }
                }
                v61 = 0LL;
                RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v61);
              }
            }
            v55 = *(_QWORD *)(v34 + 744);
            if ( !v55 )
            {
              goto LABEL_89;
            }
            v63 = 0;
            v69 = v55;
            v59 = v9;
            RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v69, &v59, 1, &v63, 0, 0);
            v57 = v63;
            if ( v63 == *(_DWORD *)(v55 + 456) )
            {
              goto LABEL_89;
            }
            v64 = *(_QWORD *)(v34 + 744);
            if ( v64 )
            {
              v58 = RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v64, (struct RFONTOBJ *)(unsigned __int16)v9, v56);
              if ( v58 )
              {
                if ( v58->fxD )
                {
                  v11 = v57;
                  v68 = &v69;
                }
              }
            }
            v64 = 0LL;
            RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v64);
            if ( v11 == -1 )
            {
LABEL_89:
              RFONTOBJ::dtorHelper((RFONTOBJ *)&v62);
              v11 = v67;
              *(_DWORD *)(v34 + 720) = 0;
            }
          }
        }
LABEL_90:
        v10 = (struct _GLYPHMETRICS *)v77[0];
        v15 = 0LL;
      }
      else
      {
        v15 = 0LL;
      }
    }
  }
  if ( *v68 )
  {
    v15 = *v68;
  }
  else
  {
    EngSetLastError(0x3EBu);
  }
  v66 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v66);
  v69 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v69);
  v70 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v70);
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v62);
  if ( v15 )
  {
    v61 = (struct _FONTOBJ *)v15;
    GreAcquireSemaphore<5,RFONT *>(v15);
    v17 = *(_QWORD *)(v15 + 128);
    v77[0] = v17;
    sizLogResPpi = v61[1].sizLogResPpi;
    if ( !*(_QWORD *)&sizLogResPpi
      || !*(_QWORD *)(*(_QWORD *)&sizLogResPpi + 3072LL)
      || (RESETFCOBJ::RESETFCOBJ((RESETFCOBJ *)&v73, v75, (struct RFONTOBJ *)&v61, v73, a8, v71), !(_DWORD)v73) )
    {
      EngSetLastError(0x3EBu);
LABEL_14:
      if ( v61 )
      {
        RFONTOBJ::vReleaseCache((RFONTOBJ *)&v61);
      }
      v61 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v61);
      return v65;
    }
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        if ( v13 == 2 || v13 == 3 )
        {
          v25 = 2;
          if ( v13 != 3 )
          {
            v25 = 0;
          }
          v26 = v61;
          v27 = *(__int64 (__fastcall **)(_QWORD, struct _FONTOBJ *, _QWORD, __int64, struct _GLYPHDATA *, unsigned int, _DWORD *))(*(_QWORD *)(v17 + 96) + 3072LL);
          ATTACHOBJ::ATTACHOBJ((ATTACHOBJ *)&v75, (struct PFFOBJ *)v77);
          v28 = v25 | 4;
          if ( !v72 )
          {
            v28 = v25;
          }
          v21 = v27(0LL, v26, v11, v28, &v79, a5, v78);
          v65 = v21;
          if ( v76 )
          {
            v29 = (ULONG_PTR *)v75;
            v30 = v76;
            do
            {
              EngUnmapFontFileFD(*v29++);
              --v30;
            }
            while ( v30 );
          }
          goto LABEL_23;
        }
        if ( v13 != 4 && v13 - 5 > 1 )
        {
LABEL_25:
          if ( !HIDWORD(v73) )
          {
            RFONTOBJ::vReleaseCache(v74);
            RFONTOBJ::vMakeInactive(v74);
          }
          goto LABEL_14;
        }
      }
      v31 = v13 - 1;
      if ( v31 )
      {
        v32 = v31 - 3;
        if ( v32 )
        {
          v33 = v32 - 1;
          if ( v33 )
          {
            if ( v33 == 1 )
            {
              v14 = 9;
            }
          }
          else
          {
            v14 = 8;
          }
        }
        else
        {
          v14 = 6;
        }
      }
      else
      {
        v14 = 5;
      }
      v20 = PFFOBJ::QueryFontData((PFFOBJ *)v77, 0LL, v61, v14, v11, &v79, v78, a5);
    }
    else
    {
      v20 = PFFOBJ::QueryFontData((PFFOBJ *)v77, 0LL, v61, 4u, v11, &v79, 0LL, 0);
    }
    v65 = v20;
    v21 = v20;
LABEL_23:
    if ( v21 != -1 )
    {
      top = v79.rclInk.top;
      v23 = v79.rclInk.right - v79.rclInk.left;
      v10->gmptGlyphOrigin.x = v79.rclInk.left;
      v10->gmBlackBoxX = v23;
      v10->gmBlackBoxY = v79.rclInk.bottom - top;
      v24 = (v79.ptqD.x.HighPart >> 3) + 1;
      v10->gmptGlyphOrigin.y = -top;
      v10->gmCellIncX = v24 >> 1;
      v10->gmCellIncY = ((v79.ptqD.y.HighPart >> 3) + 1) >> 1;
    }
    goto LABEL_25;
  }
  return v65;
}
