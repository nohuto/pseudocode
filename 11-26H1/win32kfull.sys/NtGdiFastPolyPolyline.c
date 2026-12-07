/*
 * XREFs of NtGdiFastPolyPolyline
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0PATH@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1PATH@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bMakePathRecords@@YAHPEAUPATHRECORD@@PEBKJPEAU_POINTL@@KJJPEAU_RECTFX@@PEAPEAU1@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_GdiUMA__private_IsEnabledNoReportingNoInline
 *     memset_0
 */

__int64 __fastcall NtGdiFastPolyPolyline(Gre::Base *a1, __int64 a2, unsigned int *a3, unsigned int a4)
{
  __int64 v4; // r12
  unsigned int v6; // r15d
  unsigned int v7; // esi
  int v8; // ebx
  _DWORD *v9; // r13
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // rbx
  unsigned int v13; // r14d
  __int64 v14; // rax
  int *v15; // rcx
  unsigned int v16; // r14d
  int v17; // edx
  int v18; // eax
  struct PATHRECORD *v19; // rbx
  unsigned int v20; // r14d
  __int64 v21; // rax
  int v22; // esi
  __int64 v23; // rdx
  struct _POINTL *v24; // r13
  int v25; // r8d
  int v26; // r9d
  const unsigned int *v27; // rdx
  int v28; // esi
  unsigned int v29; // r13d
  FIX xRight; // r8d
  FIX yBottom; // edx
  struct ECLIPOBJ *v33; // rdx
  __int64 v34; // rsi
  __int64 v35; // rax
  __int64 v36; // r9
  __int64 v37; // r14
  __int64 v38; // r10
  int v39; // r15d
  struct REGION *v40; // rax
  struct ECLIPOBJ *v41; // rdx
  __int64 v42; // rax
  unsigned int v43; // eax
  __int64 v44; // [rsp+20h] [rbp-4C8h]
  __int64 v45; // [rsp+30h] [rbp-4B8h]
  int v46; // [rsp+60h] [rbp-488h]
  int v48; // [rsp+88h] [rbp-460h]
  int v50; // [rsp+98h] [rbp-450h]
  int *v51; // [rsp+A8h] [rbp-440h] BYREF
  _DWORD *v52; // [rsp+B0h] [rbp-438h]
  unsigned int *v53; // [rsp+B8h] [rbp-430h]
  int *v54; // [rsp+C0h] [rbp-428h] BYREF
  bool v55; // [rsp+C8h] [rbp-420h]
  __m128i v56; // [rsp+D0h] [rbp-418h] BYREF
  struct ECLIPOBJ *v57[14]; // [rsp+E0h] [rbp-408h] BYREF
  _DWORD v58[2]; // [rsp+150h] [rbp-398h] BYREF
  _BYTE *v59; // [rsp+158h] [rbp-390h]
  __int128 v60; // [rsp+160h] [rbp-388h]
  __int128 v61; // [rsp+170h] [rbp-378h]
  __int64 v62; // [rsp+180h] [rbp-368h]
  __int64 v63; // [rsp+188h] [rbp-360h]
  __int64 v64; // [rsp+190h] [rbp-358h]
  __int64 v65; // [rsp+198h] [rbp-350h]
  _BYTE v66[160]; // [rsp+1A0h] [rbp-348h] BYREF
  _BYTE v67[32]; // [rsp+240h] [rbp-2A8h] BYREF
  struct PATHRECORD *v68; // [rsp+260h] [rbp-288h]
  struct PATHRECORD *v69; // [rsp+268h] [rbp-280h] BYREF
  struct _RECTFX v70; // [rsp+270h] [rbp-278h] BYREF
  int v71; // [rsp+288h] [rbp-260h]
  __int64 v72; // [rsp+290h] [rbp-258h]
  __m128i v73; // [rsp+380h] [rbp-168h] BYREF
  _BYTE v74[112]; // [rsp+390h] [rbp-158h] BYREF
  _BYTE v75[4]; // [rsp+400h] [rbp-E8h] BYREF
  __m128i v76[9]; // [rsp+404h] [rbp-E4h] BYREF

  v4 = a4;
  v53 = a3;
  v6 = 0;
  v7 = 0;
  v56.m128i_i64[0] = (__int64)Gre::Base::Globals(a1);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v57, (__int64)a1, (struct Gre::Base::SESSION_GLOBALS *)v56.m128i_i64[0]);
  if ( !v57[0] || (*((_DWORD *)v57[0] + 9) & 0x10000) != 0 )
  {
    goto LABEL_81;
  }
  v8 = *(_DWORD *)(*((_QWORD *)v57[0] + 122) + 208LL);
  DC::QuickInitXform((__int64)v57[0], (__int64)&v51, 516LL);
  v54 = v51;
  v55 = v8 != 2;
  v9 = (_DWORD *)((char *)v57[0] + 208);
  v51 = (int *)((char *)v57[0] + 208);
  v10 = *((_QWORD *)v57[0] + 122);
  v11 = *(_DWORD *)(v10 + 152);
  if ( (v11 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v57[0], *(_QWORD *)(v10 + 160));
  }
  if ( (v11 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v57[0], *(_QWORD *)(*((_QWORD *)v57[0] + 122) + 168LL));
  }
  if ( !(_DWORD)v4 )
  {
    v7 = 1;
    goto LABEL_81;
  }
  v12 = 0LL;
  v52 = 0LL;
  if ( (unsigned int)v4 <= 0x3FFFFFFF )
  {
    v13 = 4 * v4;
    if ( (unsigned int)Feature_GdiUMA__private_IsEnabledNoReportingNoInline() )
    {
      v14 = AllocFreeTmpBuffer(v13);
      v12 = v14;
      if ( !v14 )
      {
        v7 = 0;
        goto LABEL_18;
      }
      GreProbeAndReadFromUntrustedVa(v14, v13, (__int64)a3, v13, 1LL);
      v15 = (int *)v12;
      v52 = (_DWORD *)v12;
    }
    else
    {
      GreProbeForReadFromUntrustedVa((__int64)a3, 4 * v4, 1LL);
      v15 = (int *)a3;
      v52 = a3;
    }
    v16 = 0;
    v17 = v4;
    do
    {
      v18 = *v15++;
      v52 = v15;
      v16 += v18;
      --v17;
    }
    while ( v17 );
    if ( v16 <= 0x1FFFFFFF )
    {
      GreProbeForReadFromUntrustedVa(a2, 8LL * v16, 1LL);
      v6 = v16;
    }
  }
LABEL_18:
  if ( v12 )
  {
    FreeTmpBuffer(v12);
  }
  if ( !v6
    || (unsigned int)v4 >= 0x8000000
    || v6 >= 0x8000000
    || (*((_DWORD *)v57[0] + 62) & 1) != 0
    || (*v9 & 3) != 0
    || *((_QWORD *)v51 + 3) )
  {
    goto LABEL_81;
  }
  v65 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v62 = 0LL;
  PATH::PATH((PATH *)v67);
  v19 = 0LL;
  memset_0(v74, 0, 0x68uLL);
  v20 = 8 * (v4 + v6 + 2 * v4);
  if ( v20 <= 0x64 )
  {
    v19 = (struct PATHRECORD *)v74;
  }
  else
  {
    if ( v20 <= 0x2710000 )
    {
      v19 = (struct PATHRECORD *)AllocFreeTmpBuffer(v20);
    }
    if ( !v19 )
    {
      goto LABEL_79;
    }
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v66);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v66, (__int64)v57, 0LL) )
  {
    v43 = XDCOBJ::bFullScreen((XDCOBJ *)v57);
    goto LABEL_75;
  }
  v21 = *((_DWORD *)v57[0] + 10) & 1;
  v48 = *((_DWORD *)v57[0] + 2 * v21 + 254);
  v50 = *((_DWORD *)v57[0] + 2 * v21 + 255);
  v22 = 1;
  v46 = 1;
  v23 = a2;
  v24 = (struct _POINTL *)a2;
  if ( (v54[8] & 2) != 0 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v57[0] + 122) + 208LL) == 1
      || ((*((_BYTE *)v54 + 24) | *((_BYTE *)v54 + 28)) & 0xF) == 0 )
    {
      v25 = (v54[6] >> 4) + *((_DWORD *)v57[0] + 2 * v21 + 254);
      v26 = (v54[7] >> 4) + *((_DWORD *)v57[0] + 2 * v21 + 255);
      v27 = a3;
      goto LABEL_42;
    }
    v23 = a2;
  }
  v24 = (struct _POINTL *)((char *)v19 + v20 - 8LL * v6);
  if ( *(_DWORD *)(*((_QWORD *)v57[0] + 122) + 208LL) == 2 )
  {
    v46 = 0;
    LOBYTE(v44) = 0;
    v22 = (unsigned __int8)EXFORMOBJ::bXform((__int64)&v54, v23, (__int64)v24, v6, v44);
    v25 = v54[6] + 16 * v48;
    v26 = v54[7] + 16 * v50;
  }
  else
  {
    v46 = 1;
    v22 = (unsigned __int8)EXFORMOBJ::bXform((__int64)&v54, v23, (__int64)v24, v6);
    v25 = v48;
    v26 = v50;
  }
  v27 = a3;
LABEL_42:
  v58[0] = v46 != 0 ? 4 : 0;
  v28 = bMakePathRecords(v19, v27, v6, v24, v4, v25, v26, &v70, &v69) & v22;
  v29 = 0;
  if ( v46 )
  {
    v73 = (__m128i)v70;
    xRight = v70.xRight;
    yBottom = v70.yBottom;
    if ( (v70.xLeft & 0xF8000000) != 0 || ((v70.yTop | v70.xRight | v70.yBottom) & 0xF8000000) != 0 )
    {
      v29 = 1;
    }
    v70.xLeft *= 16;
    v70.xRight *= 16;
    v70.yTop *= 16;
    v70.yBottom *= 16;
  }
  else
  {
    v73.m128i_i32[0] = v70.xLeft >> 4;
    v73.m128i_i32[1] = v70.yTop >> 4;
    xRight = (v70.xRight + 15) >> 4;
    v73.m128i_i32[2] = xRight;
    yBottom = (v70.yBottom + 15) >> 4;
    v73.m128i_i32[3] = yBottom;
    if ( (v70.xRight ^ xRight) < 0 || (v70.yBottom ^ yBottom) < 0 )
    {
      v29 = 1;
    }
  }
  if ( yBottom == 0x7FFFFFFF || xRight == 0x7FFFFFFF )
  {
    v29 = 1;
  }
  else
  {
    v73.m128i_i32[3] = yBottom + 1;
    v73.m128i_i32[2] = xRight + 1;
  }
  if ( v28 )
  {
    v68 = v19;
    v71 = 0;
    v72 = 0LL;
    v58[1] = v6 - v4;
    v59 = v67;
    v33 = v57[0];
    if ( (*((_DWORD *)v57[0] + 9) & 0xE0) != 0 )
    {
      XDCOBJ::vAccumulate((XDCOBJ *)v57, v57[0], &v73);
      v33 = v57[0];
    }
    if ( *((_QWORD *)v33 + 18) == *(_QWORD *)(v56.m128i_i64[0] + 176) )
    {
      goto LABEL_73;
    }
    v34 = *((_QWORD *)v33 + 62);
    if ( !v34 )
    {
      goto LABEL_73;
    }
    v35 = *(_QWORD *)(v34 + 128);
    v36 = *((_QWORD *)v33 + 11);
    v37 = (__int64)v33 + 1336;
    if ( *((_DWORD *)v33 + 334) == -1 )
    {
      *(_DWORD *)(*((_QWORD *)v33 + 122) + 152LL) |= 2u;
      v33 = v57[0];
    }
    v38 = *((_QWORD *)v33 + 122);
    if ( ((*((_BYTE *)v33 + 316) | *(_BYTE *)(v38 + 152)) & 2) != 0 )
    {
      *(_DWORD *)(v38 + 152) &= ~2u;
      *((_DWORD *)v57[0] + 79) &= ~2u;
      LODWORD(v45) = 0;
      EBRUSHOBJ::vInitBrush(v37, (__int64)v57[0], *((_QWORD *)v57[0] + 18), v36, v35, v34, v45);
      v33 = v57[0];
    }
    v39 = (((*(_BYTE *)(*((_QWORD *)v33 + 122) + 212LL) - 1) & 0xF) + 1) | ((((*(_BYTE *)(*((_QWORD *)v33 + 122) + 212LL)
                                                                             - 1) & 0xF)
                                                                           + 1) << 8);
    v40 = XDCOBJ::prgnEffRao(v57);
    ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v75, v40, (struct ERECTL *)&v73, v29);
    if ( ERECTL::bEmpty((ERECTL *)v76) )
    {
LABEL_73:
      v7 = 1;
LABEL_76:
      if ( v19 != (struct PATHRECORD *)v74 )
      {
        FreeTmpBuffer((__int64)v19);
      }
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v66);
LABEL_79:
      PATH::~PATH((PATH *)v67);
LABEL_81:
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v57);
      return v7;
    }
    if ( (*((_DWORD *)v57[0] + 9) & 0xE0) != 0 && (*(_DWORD *)(v37 + 120) & 0x100) == 0 )
    {
      v56 = v76[0];
      XDCOBJ::vAccumulateTight((XDCOBJ *)v57, v41, &v56);
    }
    v42 = *(_QWORD *)(v34 + 48);
    ++*(_DWORD *)(v34 + 92);
    if ( (*(_DWORD *)(v34 + 112) & 0x20) != 0 )
    {
      v43 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _BYTE *, _QWORD, __int64, _QWORD, int *, int))(v42 + 2792))(
              v34 + 24,
              v58,
              v75,
              0LL,
              v37,
              0LL,
              v51,
              v39);
    }
    else
    {
      v43 = ((__int64 (__fastcall *)(__int64, _DWORD *, _BYTE *, _QWORD, __int64, _QWORD, int *, int))EngStrokePath)(
              v34 + 24,
              v58,
              v75,
              0LL,
              v37,
              0LL,
              v51,
              v39);
    }
LABEL_75:
    v7 = v43;
    goto LABEL_76;
  }
  if ( v19 != (struct PATHRECORD *)v74 )
  {
    FreeTmpBuffer((__int64)v19);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v66);
  PATH::~PATH((PATH *)v67);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v57);
  return 0LL;
}
