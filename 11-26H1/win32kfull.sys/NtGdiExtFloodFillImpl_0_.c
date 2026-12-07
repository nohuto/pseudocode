/*
 * XREFs of ??$NtGdiExtFloodFillImpl@$0A@@@YAHPEAUHDC__@@HHKI@Z
 * Callers:
 *     NtGdiExtFloodFill
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$00@@QEAA@XZ
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$02@@QEAA@XZ
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0STACKMEMOBJ@@QEAA@KKJJJ@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1STACKMEMOBJ@@QEAA@XZ
 *     ?bConvertDfbDcToDib@@YA_NPEAVXDCOBJ@@@Z
 *     ?bExtendScanline@?$FLOODBM@$0A@@@QEAAHAEAVSTACKOBJ@@0JPEAE1@Z
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?bMergeScanline@STACKMEMOBJ@@QEAA_NAEAVRGNOBJ@@@Z
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?bXform@EXFORMOBJ@@QEBA_NPEAU_POINTL@@_K@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?iColorGet@?$FLOODBM@$0A@@@QEAAKJ@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?mixBest@EBRUSHOBJ@@QEBAKEE@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vFindExtent@?$FLOODBM@$0A@@@QEAAXJAEAJ0@Z
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngPaint
 */

__int64 __fastcall NtGdiExtFloodFillImpl<0>(Gre::Base *a1, LONG a2, LONG a3, int a4, int a5)
{
  struct Gre::Base::SESSION_GLOBALS *v8; // rsi
  DC *v9; // rbx
  char v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rax
  BRUSHOBJ *v13; // rax
  struct REGION *v14; // rbx
  struct _GRETHREAD *v15; // rax
  bool v16; // zf
  unsigned int v17; // r14d
  char v18; // bl
  __int64 v19; // r8
  DC *v20; // rax
  __int64 v21; // rdx
  int v22; // edi
  __int64 v23; // rcx
  __int64 v24; // rdx
  DC *v25; // rax
  __int64 v26; // rdx
  int v27; // ebx
  __int64 v28; // rbx
  __int64 v29; // r15
  __int64 v30; // rsi
  __int64 v31; // rbx
  __int64 v32; // rdi
  __int64 v33; // r9
  ULONG NearestIndexFromColorref; // eax
  DC *v35; // rdx
  ULONG v36; // r13d
  char *v37; // r12
  __int64 v38; // r8
  bool v39; // cf
  int v40; // ecx
  _DWORD *v41; // rcx
  __int64 v42; // rax
  __m128i v43; // xmm0
  __int64 v44; // rax
  int v45; // esi
  int v46; // edx
  LONG y; // ecx
  LONG x; // r8d
  int v49; // eax
  Gre::Base *v50; // rcx
  struct Gre::Base::SESSION_GLOBALS *v51; // rax
  int v52; // eax
  BOOL v53; // r12d
  LONG v54; // esi
  __int64 v55; // r9
  int v56; // eax
  int v57; // eax
  LONG v58; // r11d
  __int64 v59; // r12
  int v60; // ecx
  __int64 v61; // r12
  __int64 v62; // rax
  int v63; // ecx
  int v64; // eax
  int v65; // ebx
  int v66; // r13d
  unsigned int v67; // ebx
  __int32 v68; // r13d
  __int64 v69; // r12
  __int32 v70; // r9d
  int v71; // eax
  int v72; // r9d
  BRUSHOBJ *v73; // rsi
  MIX v74; // eax
  MIX v75; // ebx
  struct ECLIPOBJ *v76; // rdx
  POINTL *v77; // r9
  struct ECLIPOBJ *v78; // rdx
  __int64 mix; // [rsp+20h] [rbp-E0h]
  __int64 v81; // [rsp+30h] [rbp-D0h]
  __int64 v82; // [rsp+38h] [rbp-C8h]
  __int64 v83; // [rsp+40h] [rbp-C0h]
  __int64 v84; // [rsp+48h] [rbp-B8h]
  struct _POINTL v85; // [rsp+50h] [rbp-B0h] BYREF
  struct _POINTL v86; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v87; // [rsp+60h] [rbp-A0h] BYREF
  struct REGION *v88; // [rsp+68h] [rbp-98h] BYREF
  struct REGION *v89; // [rsp+70h] [rbp-90h] BYREF
  __int64 v90; // [rsp+78h] [rbp-88h] BYREF
  char v91; // [rsp+80h] [rbp-80h]
  int v92; // [rsp+84h] [rbp-7Ch]
  struct Gre::Base::SESSION_GLOBALS *v93; // [rsp+90h] [rbp-70h] BYREF
  __int64 v94; // [rsp+98h] [rbp-68h]
  int v95; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v96; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v97; // [rsp+B0h] [rbp-50h] BYREF
  struct REGION *v98; // [rsp+B8h] [rbp-48h] BYREF
  int v99[2]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v100[4]; // [rsp+C8h] [rbp-38h] BYREF
  int v101; // [rsp+CCh] [rbp-34h]
  __int64 v102; // [rsp+D0h] [rbp-30h]
  __int64 v103; // [rsp+E8h] [rbp-18h]
  _BYTE v104[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v105; // [rsp+F4h] [rbp-Ch]
  __int64 v106; // [rsp+F8h] [rbp-8h]
  __int64 v107; // [rsp+110h] [rbp+10h]
  BRUSHOBJ *v108[2]; // [rsp+118h] [rbp+18h] BYREF
  __int128 v109; // [rsp+128h] [rbp+28h] BYREF
  __int128 v110; // [rsp+138h] [rbp+38h]
  int v111; // [rsp+148h] [rbp+48h] BYREF
  __m128i v112; // [rsp+14Ch] [rbp+4Ch]
  ULONG v113; // [rsp+15Ch] [rbp+5Ch]
  __int64 v114; // [rsp+160h] [rbp+60h]
  int v115; // [rsp+168h] [rbp+68h]
  int v116; // [rsp+16Ch] [rbp+6Ch]
  int v117; // [rsp+170h] [rbp+70h]
  DC *v118[14]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v119[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  BRUSHOBJ pbo; // [rsp+200h] [rbp+100h] BYREF
  int v121; // [rsp+218h] [rbp+118h]
  int v122; // [rsp+21Ch] [rbp+11Ch]
  __int64 v123; // [rsp+220h] [rbp+120h]
  __int64 v124; // [rsp+228h] [rbp+128h]
  __int64 v125; // [rsp+258h] [rbp+158h]
  __int128 v126; // [rsp+260h] [rbp+160h]
  int v127; // [rsp+278h] [rbp+178h]
  _BYTE v128[160]; // [rsp+290h] [rbp+190h] BYREF
  __m128i v129; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v130[2]; // [rsp+340h] [rbp+240h] BYREF
  CLIPOBJ v131; // [rsp+350h] [rbp+250h] BYREF
  CLIPOBJ pco; // [rsp+3F0h] [rbp+2F0h] BYREF

  LODWORD(v94) = a4;
  v8 = Gre::Base::Globals(a1);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v118, (__int64)a1, v8);
  v9 = v118[0];
  if ( !v118[0] || (*((_DWORD *)v118[0] + 9) & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v118);
    return 0LL;
  }
  if ( !(unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)v118) )
  {
    if ( (v10 & 0xE0) != 0 )
    {
      v11 = *((_QWORD *)v9 + 6);
      v87 = v11;
      SEMOBJ<8>::SEMOBJ<8>((__int64 *)&v88, (__int64)&v87);
      v12 = *(_QWORD *)(v11 + 2544);
      v13 = v12 ? *(BRUSHOBJ **)(v12 + 56) : (BRUSHOBJ *)*((_QWORD *)v118[0] + 64);
      v108[1] = v13;
      v108[0] = 0LL;
      XDCOBJ::vAccumulate((XDCOBJ *)v118, (struct ERECTL *)v108);
      v14 = v88;
      if ( v88 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", (__int64)v88);
        v15 = GreGetCurrentThreadCrossSessionCheck();
        if ( v15 )
        {
          v16 = (*((_BYTE *)v15 + 16))-- == 1;
          if ( v16 )
          {
            *(_QWORD *)v15 &= ~0x100uLL;
          }
          if ( !*(_QWORD *)v15 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal((__int64)v14);
      }
    }
    v17 = 1;
    goto LABEL_144;
  }
  v18 = 0;
  SEMOBJ<1>::SEMOBJ<1>((Gre::Base *)&v87);
  v20 = v118[0];
  v21 = *((_QWORD *)v118[0] + 122);
  v22 = *(_DWORD *)(v21 + 152);
  if ( (v22 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v118[0], *(_QWORD *)(v21 + 160));
    v20 = v118[0];
  }
  if ( (v22 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v20, *(_QWORD *)(*((_QWORD *)v20 + 122) + 168LL));
    v20 = v118[0];
  }
  v23 = *((_QWORD *)v20 + 62);
  v17 = 1;
  if ( v23 && *(_WORD *)(v23 + 100) == 3 )
  {
    v18 = 1;
  }
  v24 = v87;
  if ( v87 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v87);
  }
  if ( v18 )
  {
    UserEnterUserCritSec(v23, v24, v19);
    SEMOBJ<1>::SEMOBJ<1>((Gre::Base *)v99);
    v25 = v118[0];
    v26 = *((_QWORD *)v118[0] + 122);
    v27 = *(_DWORD *)(v26 + 152);
    if ( (v27 & 0x1000) != 0 )
    {
      GreDCSelectBrush((__int64)v118[0], *(_QWORD *)(v26 + 160));
      v25 = v118[0];
    }
    if ( (v27 & 0x2000) != 0 )
    {
      GreDCSelectPen((__int64)v25, *(_QWORD *)(*((_QWORD *)v25 + 122) + 168LL));
      v25 = v118[0];
    }
    v28 = *((_QWORD *)v25 + 62);
    if ( v28 && *(_WORD *)(v28 + 100) == 3 )
    {
      SEMOBJ<2>::SEMOBJ<2>((__int64 *)&v93, v8);
      SEMOBJ<3>::SEMOBJ<3>((Gre::Base *)&v96);
      SEMOBJ<6>::SEMOBJ<6>(&v97, v8);
      SEMOBJ<7>::SEMOBJ<7>((__int64 *)&v88, v8);
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)&v131);
      v87 = *(_QWORD *)(v28 + 48);
      DEVLOCKOBJ::vLock((DEVLOCKOBJ *)&v131, (struct PDEVOBJ *)&v87);
      bConvertDfbDcToDib((struct XDCOBJ *)v118);
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v131);
      if ( v88 )
      {
        GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, (__int64)v88);
      }
      if ( v97 )
      {
        GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v97);
      }
      if ( v96 )
      {
        GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v96);
      }
      if ( v93 )
      {
        GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, (__int64)v93);
      }
    }
    if ( *(_QWORD *)v99 )
    {
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, *(__int64 *)v99);
    }
    UserLeaveUserCritSec();
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v128);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v128, (__int64)v118, 0LL) )
  {
    goto LABEL_143;
  }
  v29 = *((_QWORD *)v118[0] + 62);
  v85.x = a2;
  v85.y = a3;
  DC::QuickInitXform((__int64)v118[0], (__int64)v119, 516LL);
  if ( !EXFORMOBJ::bXform((EXFORMOBJ *)v119, &v85, 1LL) )
  {
    goto LABEL_143;
  }
  v30 = *(_QWORD *)(v29 + 48);
  v31 = *(_QWORD *)(v29 + 128);
  v32 = *((_QWORD *)v118[0] + 11);
  if ( (*(_DWORD *)(*((_QWORD *)v118[0] + 6) + 40LL) & 0x80u) != 0
    || (unsigned int)DC::bIsCMYKColor(v118[0])
    || (*(_DWORD *)(v33 + 120) & 2) != 0 )
  {
    EngSetLastError(0x57u);
    goto LABEL_143;
  }
  NearestIndexFromColorref = ulGetNearestIndexFromColorref(v31, v32, (unsigned int)v94, 1LL);
  v35 = v118[0];
  v36 = NearestIndexFromColorref;
  v37 = (char *)v118[0] + 1200;
  v38 = *((_QWORD *)v118[0] + 122);
  v39 = (*((_DWORD *)v118[0] + 30) & 5) != 0;
  v108[0] = (BRUSHOBJ *)((char *)v118[0] + 1200);
  v40 = *(_DWORD *)(v38 + 152);
  LODWORD(v96) = v39 ? 2 : 0;
  if ( (v40 & 1) != 0 || (*((_DWORD *)v118[0] + 79) & 1) != 0 )
  {
    LODWORD(v81) = 1;
    *(_DWORD *)(v38 + 152) = v40 & 0xFFFFFFFE;
    *((_DWORD *)v118[0] + 79) &= ~1u;
    EBRUSHOBJ::vInitBrush((__int64)v37, (__int64)v118[0], *((_QWORD *)v118[0] + 17), v32, v31, v29, v81);
    v35 = v118[0];
  }
  if ( (*((_DWORD *)v37 + 30) & 0x100) != 0 )
  {
    goto LABEL_52;
  }
  if ( (v128[24] & 1) == 0 )
  {
    v17 = XDCOBJ::bFullScreen((XDCOBJ *)v118);
LABEL_52:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v128);
LABEL_144:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v118);
    return v17;
  }
  v41 = (_DWORD *)((char *)v35 + 1024);
  if ( (*((_DWORD *)v35 + 10) & 1) == 0 )
  {
    v41 = (_DWORD *)((char *)v35 + 1016);
  }
  v85.x += *v41;
  v85.y += v41[1];
  v98 = XDCOBJ::prgnEffRao(v118);
  if ( (unsigned int)RGNOBJ::bInside((__int64)&v98, (__int64)&v85) != 2 )
  {
LABEL_143:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v128);
    v17 = 0;
    goto LABEL_144;
  }
  v109 = 0LL;
  v90 = 0LL;
  v110 = 0LL;
  v91 = 0;
  v92 = 0;
  v42 = *(_QWORD *)(v29 + 48);
  v99[0] = 0;
  v95 = 0;
  v87 = v42;
  if ( v42 )
  {
    PDEVOBJ::vSync((__int64)&v87, v29 + 24, 0LL, 0LL);
  }
  LODWORD(v93) = 0;
  v43 = *(__m128i *)((char *)v98 + 52);
  v86 = 0LL;
  v129 = v43;
  if ( !*(_WORD *)(v29 + 100) && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v98) != 3 )
  {
    v44 = *(_QWORD *)(v29 + 80);
    v45 = *(_DWORD *)(v29 + 88);
    v46 = *(_DWORD *)(v29 + 96);
    y = v85.y;
    x = v85.x;
    goto LABEL_90;
  }
  LODWORD(v109) = *(_DWORD *)(v29 + 96);
  LODWORD(v97) = v109;
  DWORD1(v109) = v129.m128i_i32[2] - v129.m128i_i32[0];
  LODWORD(v84) = 0;
  DWORD2(v109) = v129.m128i_i32[3] - v129.m128i_i32[1];
  v49 = 1;
  LODWORD(v83) = 1;
  DWORD2(v110) = 1;
  LODWORD(v82) = 0;
  *(_QWORD *)&v110 = 0LL;
  if ( (*(_DWORD *)(v29 + 112) & 0x40000) != 0 )
  {
    v49 = 262145;
  }
  DWORD2(v110) = v49;
  LODWORD(mix) = 0;
  SURFMEM::bCreateDIB((__int64)&v90, (__int64)&v109, 0LL, 0LL, mix, 0LL, 0LL, v82, v83, v84);
  if ( !v90 )
  {
    EngSetLastError(8u);
LABEL_141:
    SURFMEM::~SURFMEM((__int64)&v90);
    goto LABEL_143;
  }
  v130[1] = *(_QWORD *)((char *)&v109 + 4);
  v130[0] = 0LL;
  v51 = Gre::Base::Globals(v50);
  v16 = (*(_DWORD *)(v29 + 112) & 0x400) == 0;
  v93 = v51;
  if ( v16 )
  {
    v52 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, char *, _QWORD *, __m128i *))EngCopyBits)(
            (v90 + 24) & -(__int64)(v90 != 0),
            v29 + 24,
            0LL,
            (char *)v51 + 4664,
            v130,
            &v129);
  }
  else
  {
    v52 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD *, __m128i *))(v30 + 2832))(
            (v90 + 24) & -(__int64)(v90 != 0),
            v29 + 24,
            0LL,
            (__int64)v51 + 4664,
            v130,
            &v129);
  }
  v53 = v52;
  v54 = -v129.m128i_i32[1];
  v86.x = -v129.m128i_i32[0];
  v86.y = -v129.m128i_i32[1];
  if ( !v52 )
  {
    goto LABEL_86;
  }
  if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v98) != 3 )
  {
    v54 = v86.y;
LABEL_86:
    ERECTL::bOffsetAdd((ERECTL *)&v129, &v86, 0);
    goto LABEL_87;
  }
  v53 = 0;
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v87);
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v88);
  if ( !v87 )
  {
    goto LABEL_83;
  }
  if ( !v88 )
  {
    goto LABEL_83;
  }
  RGNOBJ::vSet((__int64)&v87, (__int64)&v129);
  LOBYTE(v55) = 4;
  if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v88, (__int64)&v87, (__int64)&v98, v55) )
  {
    goto LABEL_83;
  }
  if ( !(unsigned int)RGNOBJ::bOffset((__int64)&v88, (__int64)&v86)
    || !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v129, &v86, 1) )
  {
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v88);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v87);
    SURFMEM::~SURFMEM((__int64)&v90);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v128);
    v17 = 0;
    goto LABEL_144;
  }
  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pco, v88, (struct ERECTL *)&v129, 0LL);
  pbo.flColorType = v96;
  v125 = 0LL;
  v126 = 0LL;
  pbo.pvRbrush = 0LL;
  v56 = *((_DWORD *)v93 + 788);
  v122 = -1;
  v123 = 0LL;
  v124 = 0LL;
  v127 = 0;
  if ( a5 )
  {
    pbo.iSolidColor = (v36 & 1) == 0;
    if ( v56 )
    {
      v57 = ulIndexToRGB(v31, v32, (v36 & 1) == 0);
      goto LABEL_81;
    }
  }
  else
  {
    pbo.iSolidColor = v36;
    if ( v56 )
    {
      v57 = v94;
LABEL_81:
      v122 = v57;
      v121 = v57;
    }
  }
  v53 = EngPaint((SURFOBJ *)((v90 + 24) & -(__int64)(v90 != 0)), &pco, &pbo, 0LL, 0xD0Du);
  EBRUSHOBJ::vDelete((__int64)&pbo);
LABEL_83:
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v88);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v87);
  v58 = v86.x;
  v54 = v86.y;
LABEL_87:
  if ( !v53 )
  {
LABEL_88:
    SURFMEM::~SURFMEM((__int64)&v90);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v128);
    v17 = 0;
    goto LABEL_144;
  }
  x = v58 + v85.x;
  y = v54 + v85.y;
  v46 = v97;
  v85.x += v58;
  v86.y = -v54;
  v85.y += v54;
  v86.x = -v58;
  v45 = *(_DWORD *)(v90 + 88);
  v44 = *(_QWORD *)(v90 + 80);
  LODWORD(v93) = 1;
LABEL_90:
  v94 = v44;
  v59 = v45 * y;
  v60 = 0;
  v61 = v44 + v59;
  if ( *(_QWORD *)(v29 + 224) || (*(_BYTE *)(v29 + 102) & 8) != 0 )
  {
    v60 = 1;
  }
  v62 = *(_QWORD *)(v29 + 128);
  v111 = v46;
  v113 = v36;
  v115 = a5;
  v114 = v61;
  v117 = v60;
  v116 = -1;
  v112 = v129;
  if ( v62 )
  {
    v63 = *(_DWORD *)(v62 + 24);
    if ( (v63 & 0xC) != 0 )
    {
      v116 = 0xFFFFFF;
    }
    else if ( (v63 & 2) != 0 )
    {
      v116 = **(_DWORD **)(v62 + 112) | *(_DWORD *)(*(_QWORD *)(v62 + 112) + 4LL) | *(_DWORD *)(*(_QWORD *)(v62 + 112)
                                                                                              + 8LL);
    }
  }
  v64 = FLOODBM<0>::iColorGet((__int64)&v111, x);
  if ( !a5 && v64 == v36 || a5 == 1 && v64 != v36 )
  {
    goto LABEL_88;
  }
  FLOODBM<0>::vFindExtent(&v111, v85.x, v99, &v95);
  v65 = v95;
  v66 = v99[0];
  STACKMEMOBJ::STACKMEMOBJ((STACKMEMOBJ *)v104, 0x1E0u, 1, v85.y, v99[0], v95);
  if ( !v107 )
  {
    EngSetLastError(8u);
    goto LABEL_139;
  }
  STACKMEMOBJ::STACKMEMOBJ((STACKMEMOBJ *)v100, 0x100u, 0, v85.y, v66, v65);
  if ( !v103 )
  {
    EngSetLastError(8u);
    goto LABEL_137;
  }
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v89, 4832LL);
  if ( !v89 )
  {
    EngSetLastError(8u);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v89);
LABEL_137:
    STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v100);
LABEL_139:
    STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v104);
    goto LABEL_88;
  }
  v67 = 1;
  v68 = v129.m128i_i32[3] - 1;
  LODWORD(v97) = v129.m128i_i32[1];
  if ( v85.y >= v129.m128i_i32[3] - 1 )
  {
    v101 -= *(_DWORD *)v102;
    v102 = *(_QWORD *)(v102 + 8);
  }
  else
  {
    v67 = FLOODBM<0>::bExtendScanline((__int64)&v111, (STACKOBJ *)v100, (STACKOBJ *)v104, v85.y + 1, v61, v61 + v45) & 1;
    if ( !v67 )
    {
      goto LABEL_133;
    }
  }
  v69 = v94;
  while ( 1 )
  {
    while ( v101 )
    {
      if ( !STACKMEMOBJ::bMergeScanline((STACKMEMOBJ *)v100, (struct RGNOBJ *)&v89) )
      {
        goto LABEL_115;
      }
      v70 = *(_DWORD *)(v102 + 20);
      if ( v70 >= v68 )
      {
        v101 -= *(_DWORD *)v102;
        v102 = *(_QWORD *)(v102 + 8);
      }
      else
      {
        v71 = FLOODBM<0>::bExtendScanline(
                (__int64)&v111,
                (STACKOBJ *)v100,
                (STACKOBJ *)v104,
                v70 + 1,
                v69 + v45 * v70,
                v69 + v45 * v70 + v45);
LABEL_114:
        if ( !v71 )
        {
LABEL_115:
          v67 = 0;
          goto LABEL_133;
        }
      }
    }
    if ( !v105 )
    {
      break;
    }
    if ( !v67 || (v67 = 1, !STACKMEMOBJ::bMergeScanline((STACKMEMOBJ *)v104, (struct RGNOBJ *)&v89)) )
    {
      v67 = 0;
    }
    v72 = *(_DWORD *)(v106 + 20);
    if ( v72 > (int)v97 )
    {
      v71 = FLOODBM<0>::bExtendScanline(
              (__int64)&v111,
              (STACKOBJ *)v104,
              (STACKOBJ *)v100,
              v72 - 1,
              v69 + v45 * v72,
              v69 + v45 * v72 - v45);
      goto LABEL_114;
    }
    v105 -= *(_DWORD *)v106;
    v106 = *(_QWORD *)(v106 + 8);
  }
  if ( !v67 )
  {
    goto LABEL_133;
  }
  if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v89) != 1 )
  {
    if ( (_DWORD)v93
      && (!(unsigned int)RGNOBJ::bOffset((__int64)&v89, (__int64)&v86)
       || !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v129, &v86, 1)) )
    {
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v89);
      STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v100);
      STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v104);
      goto LABEL_141;
    }
    v73 = v108[0];
    v74 = EBRUSHOBJ::mixBest(
            (EBRUSHOBJ *)v108[0],
            *(_BYTE *)(*((_QWORD *)v118[0] + 122) + 212LL),
            *(_BYTE *)(*((_QWORD *)v118[0] + 122) + 213LL));
    ++*(_DWORD *)(v29 + 92);
    v75 = v74;
    ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&v131, v89, (struct ERECTL *)&v129, 0LL);
    v77 = (POINTL *)v118[0];
    if ( (*((_DWORD *)v118[0] + 9) & 0xE0) != 0 )
    {
      XDCOBJ::vAccumulate((XDCOBJ *)v118, v76, &v129);
      XDCOBJ::vAccumulateTight((XDCOBJ *)v118, v78, &v129);
      v77 = (POINTL *)v118[0];
    }
    v67 = EngPaint((SURFOBJ *)(v29 + 24), &v131, v73, v77 + 149, v75);
    if ( !v67 )
    {
LABEL_133:
      EngSetLastError(8u);
    }
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v89);
  STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v100);
  STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v104);
  SURFMEM::~SURFMEM((__int64)&v90);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v128);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v118);
  return v67;
}
