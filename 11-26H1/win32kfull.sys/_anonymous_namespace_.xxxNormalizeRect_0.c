/*
 * XREFs of _anonymous_namespace_::xxxNormalizeRect_0
 * Callers:
 *     _anonymous_namespace_::xxxNormalizeRect
 * Callees:
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?HasValidCheckpointPosition@@YA_NPEAUtagWND@@@Z
 *     _anonymous_namespace_::FitRectToWorkArea
 *     _GetProp
 *     CalculateLogicalMonitorRect
 *     GetWindowDpiLastNotify
 *     WindowMargins::_anonymous_namespace_::GetWindowMargins
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddd
 *     xxxAppAdjustDpiCandidateRect
 */

__m128i *__fastcall anonymous_namespace_::xxxNormalizeRect_0(
        __m128i *a1,
        struct tagWND *a2,
        __m128i *a3,
        __m128i *a4,
        unsigned int *a5,
        unsigned __int16 a6,
        __int64 a7,
        char a8)
{
  __int64 v8; // rdi
  __m128i *v9; // rsi
  struct tagWND *v10; // r14
  char v11; // r12
  char v12; // al
  char v13; // r13
  __int64 v14; // rsi
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // r9
  __int64 Prop; // rbx
  __int64 v23; // r9
  __m128i v24; // xmm0
  __m128i v25; // xmm6
  __int64 v26; // rdx
  unsigned __int16 v27; // cx
  __int32 v28; // r13d
  int v29; // r15d
  int v30; // ebx
  bool v31; // zf
  int v32; // esi
  int v33; // r14d
  int v34; // r14d
  char v35; // si
  char v36; // di
  __int64 v37; // rax
  unsigned __int16 v38; // cx
  unsigned __int16 v39; // r9
  char v40; // r15
  char v41; // di
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // r9
  char v45; // di
  char v46; // bl
  __int64 v47; // rax
  int v48; // ebx
  INT v49; // edi
  INT v50; // r13d
  INT v51; // eax
  __int64 v52; // r9
  char v53; // di
  char v54; // bl
  __int64 v55; // rax
  int v56; // r15d
  __m128i v57; // xmm6
  __int64 v58; // r8
  __int64 v59; // r9
  int WindowBordersWithDpiAwareness; // r15d
  char v61; // r13
  __int64 v62; // rax
  __m128i *result; // rax
  __int64 WindowMargins; // rax
  int v65; // r15d
  unsigned int v66; // ebx
  unsigned int v67; // edi
  unsigned int v68; // esi
  unsigned int v69; // r14d
  __int64 v70; // r9
  __int32 v71; // r8d
  int v72; // edx
  int v73; // r11d
  __int64 v74; // r8
  int v75; // r13d
  char v76; // al
  char v77; // r15
  __int64 v78; // rax
  unsigned __int64 v79; // rdx
  char v80; // al
  char v81; // si
  __int64 v82; // rax
  char v83; // al
  char v84; // r13
  __int64 v85; // rax
  char v86; // r13
  char v87; // r14
  __int64 v88; // rax
  char v89; // r13
  char v90; // r15
  __int64 v91; // rax
  struct tagWND *v92; // r15
  __int64 v93; // rax
  signed int v94; // edi
  signed int v95; // r10d
  signed int v96; // ebx
  __int64 v97; // r8
  signed int v98; // r11d
  signed int v99; // esi
  signed int v100; // edx
  signed int v101; // r9d
  unsigned int *v102; // r14
  char v103; // di
  char v104; // bl
  __int64 v105; // rax
  __int64 v106; // [rsp+28h] [rbp-E0h]
  __int64 v107; // [rsp+28h] [rbp-E0h]
  __int64 v108; // [rsp+48h] [rbp-C0h]
  __int64 v109; // [rsp+50h] [rbp-B8h]
  __int64 v110; // [rsp+58h] [rbp-B0h]
  __int64 v111; // [rsp+60h] [rbp-A8h]
  char v112; // [rsp+88h] [rbp-80h]
  unsigned __int16 v113; // [rsp+88h] [rbp-80h]
  char v114; // [rsp+88h] [rbp-80h]
  char v115; // [rsp+88h] [rbp-80h]
  char v116; // [rsp+88h] [rbp-80h]
  unsigned __int16 WindowDpiLastNotify; // [rsp+8Ch] [rbp-7Ch]
  INT v118; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v119; // [rsp+8Ch] [rbp-7Ch]
  int v120; // [rsp+90h] [rbp-78h]
  unsigned int v121; // [rsp+90h] [rbp-78h]
  __m128i v122; // [rsp+98h] [rbp-70h] BYREF
  __int64 v123; // [rsp+A8h] [rbp-60h]
  struct tagWND *v124; // [rsp+B8h] [rbp-50h]
  __m128i v125; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int *v126; // [rsp+D8h] [rbp-30h]
  __m128i *v127; // [rsp+E0h] [rbp-28h]
  bool v128[16]; // [rsp+E8h] [rbp-20h] BYREF
  __m128i *v129; // [rsp+F8h] [rbp-10h]
  __m128i *v130; // [rsp+100h] [rbp-8h]

  v8 = a7;
  v9 = a3;
  v10 = a2;
  v126 = a5;
  v129 = a4;
  v127 = a3;
  v124 = a2;
  v130 = a1;
  v123 = a7;
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  v112 = v12;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    v14 = *(_QWORD *)v124;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v124, &WPP_RECORDER_INITIALIZED, a4);
    HIDWORD(v108) = HIDWORD(v14);
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v112,
      v13,
      *(void **)(UserSessionState + 70528),
      v106,
      4u,
      0xDu,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    v8 = v123;
    v9 = v127;
    v10 = v124;
  }
  *(__m128i *)v128 = *CalculateLogicalMonitorRect(
                        (__m128i *)v128,
                        (__m128i *)(v8 + 8),
                        *(_WORD *)(v8 + 40),
                        (*(_DWORD *)(*((_QWORD *)v10 + 5) + 288LL) >> 8) & 0x1FF,
                        *(_WORD *)(v8 + 64));
  WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v10);
  v20 = W32GetUserSessionState(v17, v16, v18, v19);
  Prop = GetProp((__int64)v10, *(unsigned __int16 *)(v20 + 42518), 1LL, v21);
  if ( Prop && HasValidCheckpointPosition(v10) )
  {
    v24 = *(__m128i *)(Prop + 20);
  }
  else
  {
    v24 = *(__m128i *)(*((_QWORD *)v10 + 5) + 88LL);
  }
  v25 = *v9;
  v26 = *((_QWORD *)v10 + 5);
  v27 = *(_WORD *)(v8 + 40);
  v122 = v24;
  v28 = v24.m128i_i32[2] - v24.m128i_i32[0];
  v29 = _mm_cvtsi128_si32(v25);
  v30 = v24.m128i_i32[3] - v24.m128i_i32[1];
  v31 = (*(_BYTE *)(v26 + 30) & 4) == 0;
  v120 = _mm_cvtsi128_si32(_mm_srli_si128(v25, 4));
  v113 = v27;
  v125 = v25;
  LODWORD(v123) = v29;
  if ( v31 )
  {
    v32 = _mm_cvtsi128_si32(_mm_srli_si128(v25, 8));
    v33 = v32 - v29;
    if ( v32 - v29 == v28 && _mm_srli_si128(v25, 8).m128i_i32[1] - v25.m128i_i32[1] == v30 )
    {
      v34 = _mm_cvtsi128_si32(_mm_srli_si128(v25, 12));
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v35 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v36 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v36 = 0;
      }
      if ( v35 || v36 )
      {
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, 0LL, v23);
        LODWORD(v108) = v33;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v35,
          v36,
          *(void **)(v37 + 70528),
          5u,
          4u,
          0xEu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v108,
          v125.m128i_i32[3] - v120,
          v24.m128i_i32[2] - v24.m128i_i32[0],
          v24.m128i_i32[3] - v24.m128i_i32[1]);
      }
      v32 = v29 + v28;
      v34 = v30 + v120;
      v125.m128i_i32[3] = v30 + v120;
      v125.m128i_i32[2] = v29 + v28;
      v25.m128i_i64[0] = v125.m128i_i64[0];
      v26 = *((_QWORD *)v124 + 5);
    }
    v38 = WindowDpiLastNotify;
    v113 = WindowDpiLastNotify;
  }
  else
  {
    v38 = WindowDpiLastNotify;
    v32 = _mm_cvtsi128_si32(_mm_srli_si128(v25, 8));
    v34 = _mm_cvtsi128_si32(_mm_srli_si128(v25, 12));
  }
  v39 = a6;
  if ( (*(_DWORD *)(v26 + 288) & 0xF) != 2 )
  {
    goto LABEL_70;
  }
  if ( v38 != a6 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v40 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v40 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v41 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v41 = 0;
    }
    if ( v40 || v41 )
    {
      v42 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL, 0LL, a6);
      LODWORD(v109) = a6;
      LODWORD(v108) = WindowDpiLastNotify;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v40,
        v41,
        *(void **)(v42 + 70528),
        5u,
        4u,
        0xFu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v108,
        v109);
    }
    v29 = v123;
    v122.m128i_i64[0] = v25.m128i_i64[0];
    v122.m128i_i32[2] = v123 + v28;
    v122.m128i_i32[3] = v30 + v25.m128i_i32[1];
    if ( (unsigned int)xxxAppAdjustDpiCandidateRect(v124, a6, &v122, &v122) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v45 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v46 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v46 = 0;
      }
      if ( v45 || v46 )
      {
        v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v43, 0LL, v44);
        LODWORD(v111) = v122.m128i_i32[3] - v122.m128i_i32[1];
        LODWORD(v110) = v122.m128i_i32[2] - v122.m128i_i32[0];
        LODWORD(v109) = v34 - v120;
        LODWORD(v108) = v32 - v29;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v45,
          v46,
          *(void **)(v47 + 70528),
          5u,
          4u,
          0x10u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v108,
          v109,
          v110,
          v111);
      }
      v32 = v29 + v122.m128i_i32[2] - v122.m128i_i32[0];
      v48 = v120;
      v34 = v120 + v122.m128i_i32[3] - v122.m128i_i32[1];
      v39 = a6;
      goto LABEL_71;
    }
    v39 = a6;
  }
  if ( v113 == v39 )
  {
LABEL_70:
    v48 = v120;
    goto LABEL_71;
  }
  v49 = v39;
  v50 = EngMulDiv(v32 - v29, v39, v113);
  v51 = EngMulDiv(v34 - v120, v49, v113);
  v118 = v51;
  v53 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v54 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v54 = 0;
  }
  if ( v53 || v54 )
  {
    v55 = W32GetUserSessionState(0LL, WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v52);
    LODWORD(v111) = a6;
    LODWORD(v110) = v34 - v120;
    LODWORD(v109) = v32 - v29;
    LODWORD(v108) = v113;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v53,
      v54,
      *(void **)(v55 + 70528),
      5u,
      4u,
      0x11u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v108,
      v109,
      v110,
      v111,
      v50,
      v118);
    v51 = v118;
  }
  v48 = v120;
  v32 = v29 + v50;
  v39 = a6;
  v34 = v51 + v120;
LABEL_71:
  v56 = *(_DWORD *)&v128[12];
  if ( v127->m128i_i32[0] <= *(int *)v128
    && v127->m128i_i32[1] <= *(int *)&v128[4]
    && v127->m128i_i32[2] >= *(int *)&v128[8]
    && v127->m128i_i32[3] >= *(int *)&v128[12] )
  {
    v122 = *v129;
    v57 = v122;
    WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(v124, *(unsigned int *)&v128[4], 0, 0LL);
    v122.m128i_i32[2] += WindowBordersWithDpiAwareness;
    v122.m128i_i32[1] -= WindowBordersWithDpiAwareness;
    v122.m128i_i32[0] = _mm_cvtsi128_si32(v57) - WindowBordersWithDpiAwareness;
    v122.m128i_i32[3] += WindowBordersWithDpiAwareness;
    v61 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 0;
    }
    if ( v61 || v11 )
    {
      v62 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v58, v59);
      WPP_RECORDER_AND_TRACE_SF_ddddddd(
        WPP_GLOBAL_Control->Logger,
        v61,
        v11,
        *(void **)(v62 + 70528),
        v107,
        4u,
        0x12u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    result = v130;
    *v130 = v122;
    return result;
  }
  WindowMargins = WindowMargins::_anonymous_namespace_::GetWindowMargins(v124, v39);
  v65 = v56 - *(_DWORD *)&v128[4];
  v66 = SWORD2(WindowMargins) + v48;
  v67 = v123 + (__int16)WindowMargins;
  v68 = v32 - SWORD1(WindowMargins);
  v69 = v34 - SHIWORD(WindowMargins);
  v70 = (unsigned int)(*(_DWORD *)&v128[8] - *(_DWORD *)v128);
  v125.m128i_i64[0] = __PAIR64__(v66, v67);
  v125.m128i_i64[1] = __PAIR64__(v69, v68);
  v71 = v129->m128i_i32[1];
  v72 = v129->m128i_i32[2] - v129->m128i_i32[0];
  v73 = v129->m128i_i32[3] - v71;
  v74 = (unsigned int)(v71 - *(_DWORD *)&v128[4]);
  v75 = v129->m128i_i32[0] - *(_DWORD *)v128;
  v119 = v74;
  if ( v72 != (_DWORD)v70 || v73 != v65 )
  {
    LODWORD(v123) = (v67 - *(_DWORD *)v128) * (v72 - v70);
    v75 += ((int)v123 + (int)v70 / 2) / (int)v70;
    v74 = (unsigned int)((int)((v66 - *(_DWORD *)&v128[4]) * (v73 - v65) + v65 / 2) / v65 + v74);
    v119 = v74;
  }
  if ( v75 || (_DWORD)v74 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v76 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v76 = 0;
    }
    v70 = (__int64)&WPP_RECORDER_INITIALIZED;
    v114 = v76;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v77 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v77 = 0;
    }
    if ( v76 || v77 )
    {
      v78 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v74, &WPP_RECORDER_INITIALIZED);
      LODWORD(v109) = v119;
      LODWORD(v108) = v75;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v114,
        v77,
        *(void **)(v78 + 70528),
        5u,
        4u,
        0x13u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v108,
        v109);
      v74 = v119;
    }
    v67 += v75;
    v68 += v75;
    v69 += v74;
    v125.m128i_i32[0] = v67;
    v66 += v74;
    *(__int64 *)((char *)v125.m128i_i64 + 4) = __PAIR64__(v68, v66);
    v125.m128i_i32[3] = v69;
  }
  if ( (a8 & 1) != 0 )
  {
    LOBYTE(v74) = (*(_BYTE *)(*((_QWORD *)v124 + 5) + 30LL) & 4) != 0;
    anonymous_namespace_::FitRectToWorkArea((unsigned int *)&v125, v126, v74, v70);
    v69 = v125.m128i_u32[3];
    v68 = v125.m128i_u32[2];
    v66 = v125.m128i_u32[1];
    v67 = v125.m128i_i32[0];
  }
  if ( (*(_BYTE *)(*((_QWORD *)v124 + 5) + 30LL) & 4) == 0 )
  {
    goto LABEL_158;
  }
  LODWORD(v127) = a8 & 2;
  v79 = v68 - v67;
  LODWORD(v123) = v68 - v67;
  v121 = v69 - v66;
  if ( (a8 & 2) == 0 )
  {
    if ( (a8 & 8) == 0 )
    {
      goto LABEL_132;
    }
LABEL_120:
    v68 = v126[2];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v83 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v83 = 0;
    }
    v79 = (unsigned __int64)&WPP_RECORDER_INITIALIZED;
    v116 = v83;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v84 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v84 = 0;
    }
    if ( v83 || v84 )
    {
      v85 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL, v70);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v116,
        v84,
        *(void **)(v85 + 70528),
        5u,
        4u,
        0x15u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    if ( !(_DWORD)v127 )
    {
      v67 = v68 - v123;
    }
    goto LABEL_132;
  }
  v67 = *v126;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v80 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v80 = 0;
  }
  v70 = (__int64)&WPP_RECORDER_INITIALIZED;
  v115 = v80;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v81 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v81 = 0;
  }
  if ( v80 || v81 )
  {
    v82 = W32GetUserSessionState(WPP_GLOBAL_Control, v79, 0LL, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v115,
      v81,
      *(void **)(v82 + 70528),
      5u,
      4u,
      0x14u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    v79 = (unsigned int)v123;
  }
  if ( (a8 & 8) != 0 )
  {
    goto LABEL_120;
  }
  v68 = v79 + v67;
LABEL_132:
  if ( (a8 & 4) != 0 )
  {
    v66 = v126[1];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v86 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v86 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v87 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v87 = 0;
    }
    if ( v86 || v87 )
    {
      v88 = W32GetUserSessionState(WPP_GLOBAL_Control, v79, 0LL, v70);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v86,
        v87,
        *(void **)(v88 + 70528),
        5u,
        4u,
        0x16u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    if ( (a8 & 0x10) == 0 )
    {
      v69 = v66 + v121;
      goto LABEL_158;
    }
LABEL_146:
    v69 = v126[3];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v89 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v89 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v90 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v90 = 0;
    }
    if ( v89 || v90 )
    {
      v91 = W32GetUserSessionState(WPP_GLOBAL_Control, v79, 0LL, v70);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v89,
        v90,
        *(void **)(v91 + 70528),
        5u,
        4u,
        0x17u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    if ( (a8 & 4) == 0 )
    {
      v66 = v69 - v121;
    }
    goto LABEL_158;
  }
  if ( (a8 & 0x10) != 0 )
  {
    goto LABEL_146;
  }
LABEL_158:
  v92 = v124;
  v93 = WindowMargins::_anonymous_namespace_::GetWindowMargins(v124, a6);
  v94 = v67 - (__int16)v93;
  v95 = v94;
  v96 = v66 - SWORD2(v93);
  v97 = (unsigned int)v96;
  v98 = v68 + SWORD1(v93);
  v99 = v69 + SHIWORD(v93);
  v100 = v99;
  v101 = v98;
  if ( (*(_BYTE *)(*((_QWORD *)v92 + 5) + 30LL) & 4) != 0 )
  {
    v102 = v126;
    if ( v94 <= (int)*v126 && v96 <= (int)v126[1] && v98 >= (int)v126[2] && v99 >= (int)v126[3] )
    {
      v103 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v104 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v104 = 0;
      }
      if ( v103 || v104 )
      {
        v105 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v97, (unsigned int)v98);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v103,
          v104,
          *(void **)(v105 + 70528),
          5u,
          4u,
          0x18u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      v100 = HIDWORD(*((_QWORD *)v102 + 1)) - 1;
      v101 = *((_QWORD *)v102 + 1) - 1;
      LODWORD(v97) = HIDWORD(*(_QWORD *)v102) + 1;
      v95 = *(_QWORD *)v102 + 1;
    }
  }
  result = v130;
  v130->m128i_i32[0] = v95;
  result->m128i_i32[1] = v97;
  result->m128i_i32[2] = v101;
  result->m128i_i32[3] = v100;
  return result;
}
