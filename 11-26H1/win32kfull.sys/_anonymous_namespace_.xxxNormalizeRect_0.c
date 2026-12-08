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
  __int64 v18; // rax
  __int64 Prop; // rbx
  __m128i v20; // xmm0
  __m128i v21; // xmm6
  __int64 v22; // rdx
  unsigned __int16 v23; // cx
  __int32 v24; // r13d
  int v25; // r15d
  int v26; // ebx
  bool v27; // zf
  int v28; // esi
  int v29; // r14d
  int v30; // r14d
  char v31; // si
  char v32; // di
  __int64 v33; // rax
  unsigned __int16 v34; // cx
  unsigned __int16 v35; // r9
  char v36; // r15
  char v37; // di
  __int64 v38; // rax
  __int64 v39; // rdx
  char v40; // di
  char v41; // bl
  __int64 v42; // rax
  int v43; // ebx
  INT v44; // edi
  INT v45; // r13d
  INT v46; // eax
  char v47; // di
  char v48; // bl
  __int64 v49; // rax
  int v50; // r15d
  __m128i v51; // xmm6
  int WindowBordersWithDpiAwareness; // r15d
  char v53; // r13
  __int64 v54; // rax
  __m128i *result; // rax
  __int64 WindowMargins; // rax
  int v57; // r15d
  unsigned int v58; // ebx
  unsigned int v59; // edi
  unsigned int v60; // esi
  unsigned int v61; // r14d
  int v62; // r9d
  __int32 v63; // r8d
  int v64; // edx
  int v65; // r11d
  int v66; // r8d
  int v67; // r13d
  char v68; // al
  char v69; // r15
  __int64 v70; // rax
  unsigned __int64 v71; // rdx
  char v72; // al
  char v73; // si
  __int64 v74; // rax
  char v75; // al
  char v76; // r13
  __int64 v77; // rax
  char v78; // r13
  char v79; // r14
  __int64 v80; // rax
  char v81; // r13
  char v82; // r15
  __int64 v83; // rax
  struct tagWND *v84; // r15
  __int64 v85; // rax
  signed int v86; // edi
  signed int v87; // r10d
  signed int v88; // ebx
  signed int v89; // r8d
  signed int v90; // r11d
  signed int v91; // esi
  signed int v92; // edx
  signed int v93; // r9d
  unsigned int *v94; // r14
  char v95; // di
  char v96; // bl
  __int64 v97; // rax
  __int64 v98; // [rsp+28h] [rbp-E0h]
  __int64 v99; // [rsp+28h] [rbp-E0h]
  __int64 v100; // [rsp+48h] [rbp-C0h]
  __int64 v101; // [rsp+50h] [rbp-B8h]
  __int64 v102; // [rsp+58h] [rbp-B0h]
  __int64 v103; // [rsp+60h] [rbp-A8h]
  char v104; // [rsp+88h] [rbp-80h]
  unsigned __int16 v105; // [rsp+88h] [rbp-80h]
  char v106; // [rsp+88h] [rbp-80h]
  char v107; // [rsp+88h] [rbp-80h]
  char v108; // [rsp+88h] [rbp-80h]
  unsigned __int16 WindowDpiLastNotify; // [rsp+8Ch] [rbp-7Ch]
  INT v110; // [rsp+8Ch] [rbp-7Ch]
  int v111; // [rsp+8Ch] [rbp-7Ch]
  int v112; // [rsp+90h] [rbp-78h]
  unsigned int v113; // [rsp+90h] [rbp-78h]
  __m128i v114; // [rsp+98h] [rbp-70h] BYREF
  __int64 v115; // [rsp+A8h] [rbp-60h]
  struct tagWND *v116; // [rsp+B8h] [rbp-50h]
  __m128i v117; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int *v118; // [rsp+D8h] [rbp-30h]
  __m128i *v119; // [rsp+E0h] [rbp-28h]
  bool v120[16]; // [rsp+E8h] [rbp-20h] BYREF
  __m128i *v121; // [rsp+F8h] [rbp-10h]
  __m128i *v122; // [rsp+100h] [rbp-8h]

  v8 = a7;
  v9 = a3;
  v10 = a2;
  v118 = a5;
  v121 = a4;
  v119 = a3;
  v116 = a2;
  v122 = a1;
  v115 = a7;
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  v104 = v12;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    v14 = *(_QWORD *)v116;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v116);
    HIDWORD(v100) = HIDWORD(v14);
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v104,
      v13,
      *(void **)(UserSessionState + 70528),
      v98,
      4u,
      0xDu,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    v8 = v115;
    v9 = v119;
    v10 = v116;
  }
  *(__m128i *)v120 = *CalculateLogicalMonitorRect(
                        (__m128i *)v120,
                        (__m128i *)(v8 + 8),
                        *(_WORD *)(v8 + 40),
                        (*(_DWORD *)(*((_QWORD *)v10 + 5) + 288LL) >> 8) & 0x1FF,
                        *(_WORD *)(v8 + 64));
  WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v10);
  v18 = W32GetUserSessionState(v17, v16);
  Prop = GetProp((__int64)v10, *(unsigned __int16 *)(v18 + 42518), 1u);
  if ( Prop && HasValidCheckpointPosition(v10) )
  {
    v20 = *(__m128i *)(Prop + 20);
  }
  else
  {
    v20 = *(__m128i *)(*((_QWORD *)v10 + 5) + 88LL);
  }
  v21 = *v9;
  v22 = *((_QWORD *)v10 + 5);
  v23 = *(_WORD *)(v8 + 40);
  v114 = v20;
  v24 = v20.m128i_i32[2] - v20.m128i_i32[0];
  v25 = _mm_cvtsi128_si32(v21);
  v26 = v20.m128i_i32[3] - v20.m128i_i32[1];
  v27 = (*(_BYTE *)(v22 + 30) & 4) == 0;
  v112 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 4));
  v105 = v23;
  v117 = v21;
  LODWORD(v115) = v25;
  if ( v27 )
  {
    v28 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 8));
    v29 = v28 - v25;
    if ( v28 - v25 == v24 && _mm_srli_si128(v21, 8).m128i_i32[1] - v21.m128i_i32[1] == v26 )
    {
      v30 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 12));
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v31 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v32 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v32 = 0;
      }
      if ( v31 || v32 )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
        LODWORD(v100) = v29;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 70528),
          5u,
          4u,
          0xEu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v100,
          v117.m128i_i32[3] - v112,
          v20.m128i_i32[2] - v20.m128i_i32[0],
          v20.m128i_i32[3] - v20.m128i_i32[1]);
      }
      v28 = v25 + v24;
      v30 = v26 + v112;
      v117.m128i_i32[3] = v26 + v112;
      v117.m128i_i32[2] = v25 + v24;
      v21.m128i_i64[0] = v117.m128i_i64[0];
      v22 = *((_QWORD *)v116 + 5);
    }
    v34 = WindowDpiLastNotify;
    v105 = WindowDpiLastNotify;
  }
  else
  {
    v34 = WindowDpiLastNotify;
    v28 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 8));
    v30 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 12));
  }
  v35 = a6;
  if ( (*(_DWORD *)(v22 + 288) & 0xF) != 2 )
  {
    goto LABEL_70;
  }
  if ( v34 != a6 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v36 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v37 = 0;
    }
    if ( v36 || v37 )
    {
      v38 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL);
      LODWORD(v101) = a6;
      LODWORD(v100) = WindowDpiLastNotify;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        *(void **)(v38 + 70528),
        5u,
        4u,
        0xFu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v100,
        v101);
    }
    v25 = v115;
    v114.m128i_i64[0] = v21.m128i_i64[0];
    v114.m128i_i32[2] = v115 + v24;
    v114.m128i_i32[3] = v26 + v21.m128i_i32[1];
    if ( (unsigned int)xxxAppAdjustDpiCandidateRect(v116, a6, &v114, &v114) )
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
        v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
        LODWORD(v103) = v114.m128i_i32[3] - v114.m128i_i32[1];
        LODWORD(v102) = v114.m128i_i32[2] - v114.m128i_i32[0];
        LODWORD(v101) = v30 - v112;
        LODWORD(v100) = v28 - v25;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v40,
          v41,
          *(void **)(v42 + 70528),
          5u,
          4u,
          0x10u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v100,
          v101,
          v102,
          v103);
      }
      v28 = v25 + v114.m128i_i32[2] - v114.m128i_i32[0];
      v43 = v112;
      v30 = v112 + v114.m128i_i32[3] - v114.m128i_i32[1];
      v35 = a6;
      goto LABEL_71;
    }
    v35 = a6;
  }
  if ( v105 == v35 )
  {
LABEL_70:
    v43 = v112;
    goto LABEL_71;
  }
  v44 = v35;
  v45 = EngMulDiv(v28 - v25, v35, v105);
  v46 = EngMulDiv(v30 - v112, v44, v105);
  v110 = v46;
  v47 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v48 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v48 = 0;
  }
  if ( v47 || v48 )
  {
    v49 = W32GetUserSessionState(0LL, WPP_GLOBAL_Control);
    LODWORD(v103) = a6;
    LODWORD(v102) = v30 - v112;
    LODWORD(v101) = v28 - v25;
    LODWORD(v100) = v105;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v47,
      v48,
      *(void **)(v49 + 70528),
      5u,
      4u,
      0x11u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v100,
      v101,
      v102,
      v103,
      v45,
      v110);
    v46 = v110;
  }
  v43 = v112;
  v28 = v25 + v45;
  v35 = a6;
  v30 = v46 + v112;
LABEL_71:
  v50 = *(_DWORD *)&v120[12];
  if ( v119->m128i_i32[0] <= *(int *)v120
    && v119->m128i_i32[1] <= *(int *)&v120[4]
    && v119->m128i_i32[2] >= *(int *)&v120[8]
    && v119->m128i_i32[3] >= *(int *)&v120[12] )
  {
    v114 = *v121;
    v51 = v114;
    WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(v116, *(unsigned int *)&v120[4], 0, 0);
    v114.m128i_i32[2] += WindowBordersWithDpiAwareness;
    v114.m128i_i32[1] -= WindowBordersWithDpiAwareness;
    v114.m128i_i32[0] = _mm_cvtsi128_si32(v51) - WindowBordersWithDpiAwareness;
    v114.m128i_i32[3] += WindowBordersWithDpiAwareness;
    v53 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 0;
    }
    if ( v53 || v11 )
    {
      v54 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_ddddddd(
        WPP_GLOBAL_Control->Logger,
        v53,
        v11,
        *(void **)(v54 + 70528),
        v99,
        4u,
        0x12u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    result = v122;
    *v122 = v114;
    return result;
  }
  WindowMargins = WindowMargins::_anonymous_namespace_::GetWindowMargins(v116, v35);
  v57 = v50 - *(_DWORD *)&v120[4];
  v58 = SWORD2(WindowMargins) + v43;
  v59 = v115 + (__int16)WindowMargins;
  v60 = v28 - SWORD1(WindowMargins);
  v61 = v30 - SHIWORD(WindowMargins);
  v62 = *(_DWORD *)&v120[8] - *(_DWORD *)v120;
  v117.m128i_i64[0] = __PAIR64__(v58, v59);
  v117.m128i_i64[1] = __PAIR64__(v61, v60);
  v63 = v121->m128i_i32[1];
  v64 = v121->m128i_i32[2] - v121->m128i_i32[0];
  v65 = v121->m128i_i32[3] - v63;
  v66 = v63 - *(_DWORD *)&v120[4];
  v67 = v121->m128i_i32[0] - *(_DWORD *)v120;
  v111 = v66;
  if ( v64 != *(_DWORD *)&v120[8] - *(_DWORD *)v120 || v65 != v57 )
  {
    LODWORD(v115) = (v59 - *(_DWORD *)v120) * (v64 - v62);
    v67 += ((int)v115 + v62 / 2) / v62;
    v66 += (int)((v58 - *(_DWORD *)&v120[4]) * (v65 - v57) + v57 / 2) / v57;
    v111 = v66;
  }
  if ( v67 || v66 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v68 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v68 = 0;
    }
    v106 = v68;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v69 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v69 = 0;
    }
    if ( v68 || v69 )
    {
      v70 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      LODWORD(v101) = v111;
      LODWORD(v100) = v67;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v106,
        v69,
        *(void **)(v70 + 70528),
        5u,
        4u,
        0x13u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v100,
        v101);
      v66 = v111;
    }
    v59 += v67;
    v60 += v67;
    v61 += v66;
    v117.m128i_i32[0] = v59;
    v58 += v66;
    *(__int64 *)((char *)v117.m128i_i64 + 4) = __PAIR64__(v60, v58);
    v117.m128i_i32[3] = v61;
  }
  if ( (a8 & 1) != 0 )
  {
    anonymous_namespace_::FitRectToWorkArea(
      (unsigned int *)&v117,
      v118,
      (*(_BYTE *)(*((_QWORD *)v116 + 5) + 30LL) & 4) != 0);
    v61 = v117.m128i_u32[3];
    v60 = v117.m128i_u32[2];
    v58 = v117.m128i_u32[1];
    v59 = v117.m128i_i32[0];
  }
  if ( (*(_BYTE *)(*((_QWORD *)v116 + 5) + 30LL) & 4) == 0 )
  {
    goto LABEL_158;
  }
  LODWORD(v119) = a8 & 2;
  v71 = v60 - v59;
  LODWORD(v115) = v60 - v59;
  v113 = v61 - v58;
  if ( (a8 & 2) == 0 )
  {
    if ( (a8 & 8) == 0 )
    {
      goto LABEL_132;
    }
LABEL_120:
    v60 = v118[2];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v75 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v75 = 0;
    }
    v71 = (unsigned __int64)&WPP_RECORDER_INITIALIZED;
    v108 = v75;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v76 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v76 = 0;
    }
    if ( v75 || v76 )
    {
      v77 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v108,
        v76,
        *(void **)(v77 + 70528),
        5u,
        4u,
        0x15u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    if ( !(_DWORD)v119 )
    {
      v59 = v60 - v115;
    }
    goto LABEL_132;
  }
  v59 = *v118;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v72 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v72 = 0;
  }
  v107 = v72;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v73 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v73 = 0;
  }
  if ( v72 || v73 )
  {
    v74 = W32GetUserSessionState(WPP_GLOBAL_Control, v71);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v107,
      v73,
      *(void **)(v74 + 70528),
      5u,
      4u,
      0x14u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    v71 = (unsigned int)v115;
  }
  if ( (a8 & 8) != 0 )
  {
    goto LABEL_120;
  }
  v60 = v71 + v59;
LABEL_132:
  if ( (a8 & 4) != 0 )
  {
    v58 = v118[1];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v78 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v78 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v79 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v79 = 0;
    }
    if ( v78 || v79 )
    {
      v80 = W32GetUserSessionState(WPP_GLOBAL_Control, v71);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v78,
        v79,
        *(void **)(v80 + 70528),
        5u,
        4u,
        0x16u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    if ( (a8 & 0x10) == 0 )
    {
      v61 = v58 + v113;
      goto LABEL_158;
    }
LABEL_146:
    v61 = v118[3];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v81 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v81 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v82 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v82 = 0;
    }
    if ( v81 || v82 )
    {
      v83 = W32GetUserSessionState(WPP_GLOBAL_Control, v71);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v81,
        v82,
        *(void **)(v83 + 70528),
        5u,
        4u,
        0x17u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    if ( (a8 & 4) == 0 )
    {
      v58 = v61 - v113;
    }
    goto LABEL_158;
  }
  if ( (a8 & 0x10) != 0 )
  {
    goto LABEL_146;
  }
LABEL_158:
  v84 = v116;
  v85 = WindowMargins::_anonymous_namespace_::GetWindowMargins(v116, a6);
  v86 = v59 - (__int16)v85;
  v87 = v86;
  v88 = v58 - SWORD2(v85);
  v89 = v88;
  v90 = v60 + SWORD1(v85);
  v91 = v61 + SHIWORD(v85);
  v92 = v91;
  v93 = v90;
  if ( (*(_BYTE *)(*((_QWORD *)v84 + 5) + 30LL) & 4) != 0 )
  {
    v94 = v118;
    if ( v86 <= (int)*v118 && v88 <= (int)v118[1] && v90 >= (int)v118[2] && v91 >= (int)v118[3] )
    {
      v95 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v96 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v96 = 0;
      }
      if ( v95 || v96 )
      {
        v97 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v95,
          v96,
          *(void **)(v97 + 70528),
          5u,
          4u,
          0x18u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      v92 = HIDWORD(*((_QWORD *)v94 + 1)) - 1;
      v93 = *((_QWORD *)v94 + 1) - 1;
      v89 = HIDWORD(*(_QWORD *)v94) + 1;
      v87 = *(_QWORD *)v94 + 1;
    }
  }
  result = v122;
  v122->m128i_i32[0] = v87;
  result->m128i_i32[1] = v89;
  result->m128i_i32[2] = v93;
  result->m128i_i32[3] = v92;
  return result;
}
