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
  RECT v20; // xmm0
  __m128i v21; // xmm6
  __int64 v22; // rdx
  unsigned __int16 v23; // cx
  int v24; // r13d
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
  LONG v58; // ebx
  LONG v59; // edi
  LONG right; // esi
  LONG bottom; // r14d
  int v62; // r9d
  LONG left; // r13d
  LONG top; // r8d
  int v65; // edx
  int v66; // r11d
  int v67; // r8d
  int v68; // r13d
  char v69; // al
  char v70; // r15
  __int64 v71; // rax
  unsigned __int64 v72; // rdx
  char v73; // al
  char v74; // si
  __int64 v75; // rax
  char v76; // al
  char v77; // r13
  __int64 v78; // rax
  char v79; // r13
  char v80; // r14
  __int64 v81; // rax
  char v82; // r13
  char v83; // r15
  __int64 v84; // rax
  struct tagWND *v85; // r15
  __int64 v86; // rax
  LONG v87; // edi
  LONG v88; // r10d
  LONG v89; // ebx
  __int32 v90; // r8d
  LONG v91; // r11d
  LONG v92; // esi
  __int32 v93; // edx
  __int32 v94; // r9d
  RECT *v95; // r14
  char v96; // di
  char v97; // bl
  __int64 v98; // rax
  __int64 v99; // [rsp+28h] [rbp-E0h]
  __int64 v100; // [rsp+28h] [rbp-E0h]
  __int64 v101; // [rsp+48h] [rbp-C0h]
  __int64 v102; // [rsp+50h] [rbp-B8h]
  __int64 v103; // [rsp+58h] [rbp-B0h]
  __int64 v104; // [rsp+60h] [rbp-A8h]
  char v105; // [rsp+88h] [rbp-80h]
  unsigned __int16 v106; // [rsp+88h] [rbp-80h]
  char v107; // [rsp+88h] [rbp-80h]
  char v108; // [rsp+88h] [rbp-80h]
  char v109; // [rsp+88h] [rbp-80h]
  unsigned __int16 WindowDpiLastNotify; // [rsp+8Ch] [rbp-7Ch]
  INT v111; // [rsp+8Ch] [rbp-7Ch]
  int v112; // [rsp+8Ch] [rbp-7Ch]
  int v113; // [rsp+90h] [rbp-78h]
  int v114; // [rsp+90h] [rbp-78h]
  RECT v115; // [rsp+98h] [rbp-70h] BYREF
  __int64 v116; // [rsp+A8h] [rbp-60h]
  struct tagWND *v117; // [rsp+B8h] [rbp-50h]
  __m128i v118; // [rsp+C8h] [rbp-40h] BYREF
  RECT *v119; // [rsp+D8h] [rbp-30h]
  __m128i *v120; // [rsp+E0h] [rbp-28h]
  bool v121[16]; // [rsp+E8h] [rbp-20h] BYREF
  RECT *v122; // [rsp+F8h] [rbp-10h]
  __m128i *v123; // [rsp+100h] [rbp-8h]

  v8 = a7;
  v9 = a3;
  v10 = a2;
  v119 = (RECT *)a5;
  v122 = (RECT *)a4;
  v120 = a3;
  v117 = a2;
  v123 = a1;
  v116 = a7;
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  v105 = v12;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    v14 = *(_QWORD *)v117;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v117);
    HIDWORD(v101) = HIDWORD(v14);
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v105,
      v13,
      *(void **)(UserSessionState + 70528),
      v99,
      4u,
      0xDu,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    v8 = v116;
    v9 = v120;
    v10 = v117;
  }
  *(__m128i *)v121 = *CalculateLogicalMonitorRect(
                        (__m128i *)v121,
                        (__m128i *)(v8 + 8),
                        *(_WORD *)(v8 + 40),
                        (*(_DWORD *)(*((_QWORD *)v10 + 5) + 288LL) >> 8) & 0x1FF,
                        *(_WORD *)(v8 + 64));
  WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v10);
  v18 = W32GetUserSessionState(v17, v16);
  Prop = GetProp((__int64)v10, *(unsigned __int16 *)(v18 + 42518), 1u);
  if ( Prop && HasValidCheckpointPosition(v10) )
  {
    v20 = *(RECT *)(Prop + 20);
  }
  else
  {
    v20 = *(RECT *)(*((_QWORD *)v10 + 5) + 88LL);
  }
  v21 = *v9;
  v22 = *((_QWORD *)v10 + 5);
  v23 = *(_WORD *)(v8 + 40);
  v115 = v20;
  v24 = v20.right - v20.left;
  v25 = _mm_cvtsi128_si32(v21);
  v26 = v20.bottom - v20.top;
  v27 = (*(_BYTE *)(v22 + 30) & 4) == 0;
  v113 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 4));
  v106 = v23;
  v118 = v21;
  LODWORD(v116) = v25;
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
        LODWORD(v101) = v29;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 70528),
          5u,
          4u,
          0xEu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v101,
          v118.m128i_i32[3] - v113,
          v20.right - v20.left,
          v20.bottom - v20.top);
      }
      v28 = v25 + v24;
      v30 = v26 + v113;
      v118.m128i_i32[3] = v26 + v113;
      v118.m128i_i32[2] = v25 + v24;
      v21.m128i_i64[0] = v118.m128i_i64[0];
      v22 = *((_QWORD *)v117 + 5);
    }
    v34 = WindowDpiLastNotify;
    v106 = WindowDpiLastNotify;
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
      LODWORD(v102) = a6;
      LODWORD(v101) = WindowDpiLastNotify;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        *(void **)(v38 + 70528),
        5u,
        4u,
        0xFu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v101,
        v102);
    }
    v25 = v116;
    *(_QWORD *)&v115.left = v21.m128i_i64[0];
    v115.right = v116 + v24;
    v115.bottom = v26 + v21.m128i_i32[1];
    if ( (unsigned int)xxxAppAdjustDpiCandidateRect(v117, a6, &v115, &v115) )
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
        LODWORD(v104) = v115.bottom - v115.top;
        LODWORD(v103) = v115.right - v115.left;
        LODWORD(v102) = v30 - v113;
        LODWORD(v101) = v28 - v25;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v40,
          v41,
          *(void **)(v42 + 70528),
          5u,
          4u,
          0x10u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v101,
          v102,
          v103,
          v104);
      }
      v28 = v25 + v115.right - v115.left;
      v43 = v113;
      v30 = v113 + v115.bottom - v115.top;
      v35 = a6;
      goto LABEL_71;
    }
    v35 = a6;
  }
  if ( v106 == v35 )
  {
LABEL_70:
    v43 = v113;
    goto LABEL_71;
  }
  v44 = v35;
  v45 = EngMulDiv(v28 - v25, v35, v106);
  v46 = EngMulDiv(v30 - v113, v44, v106);
  v111 = v46;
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
    LODWORD(v104) = a6;
    LODWORD(v103) = v30 - v113;
    LODWORD(v102) = v28 - v25;
    LODWORD(v101) = v106;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v47,
      v48,
      *(void **)(v49 + 70528),
      5u,
      4u,
      0x11u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v101,
      v102,
      v103,
      v104,
      v45,
      v111);
    v46 = v111;
  }
  v43 = v113;
  v28 = v25 + v45;
  v35 = a6;
  v30 = v46 + v113;
LABEL_71:
  v50 = *(_DWORD *)&v121[12];
  if ( v120->m128i_i32[0] <= *(int *)v121
    && v120->m128i_i32[1] <= *(int *)&v121[4]
    && v120->m128i_i32[2] >= *(int *)&v121[8]
    && v120->m128i_i32[3] >= *(int *)&v121[12] )
  {
    v115 = *v122;
    v51 = (__m128i)v115;
    WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(v117, *(unsigned int *)&v121[4], 0, 0);
    v115.right += WindowBordersWithDpiAwareness;
    v115.top -= WindowBordersWithDpiAwareness;
    v115.left = _mm_cvtsi128_si32(v51) - WindowBordersWithDpiAwareness;
    v115.bottom += WindowBordersWithDpiAwareness;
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
        v100,
        4u,
        0x12u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    result = v123;
    *(RECT *)v123 = v115;
    return result;
  }
  WindowMargins = WindowMargins::_anonymous_namespace_::GetWindowMargins(v117, v35);
  v57 = v50 - *(_DWORD *)&v121[4];
  v58 = SWORD2(WindowMargins) + v43;
  v59 = v116 + (__int16)WindowMargins;
  right = v28 - SWORD1(WindowMargins);
  bottom = v30 - SHIWORD(WindowMargins);
  v62 = *(_DWORD *)&v121[8] - *(_DWORD *)v121;
  v118.m128i_i32[0] = v59;
  v118.m128i_i32[1] = v58;
  v118.m128i_i32[2] = right;
  left = v122->left;
  top = v122->top;
  v65 = v122->right - v122->left;
  v66 = v122->bottom - top;
  v118.m128i_i32[3] = bottom;
  v67 = top - *(_DWORD *)&v121[4];
  v68 = left - *(_DWORD *)v121;
  v112 = v67;
  if ( v65 != *(_DWORD *)&v121[8] - *(_DWORD *)v121 || v66 != v57 )
  {
    LODWORD(v116) = (v59 - *(_DWORD *)v121) * (v65 - v62);
    v68 += ((int)v116 + v62 / 2) / v62;
    v67 += ((v58 - *(_DWORD *)&v121[4]) * (v66 - v57) + v57 / 2) / v57;
    v112 = v67;
  }
  if ( v68 || v67 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v69 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v69 = 0;
    }
    v107 = v69;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v70 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v70 = 0;
    }
    if ( v69 || v70 )
    {
      v71 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      LODWORD(v102) = v112;
      LODWORD(v101) = v68;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v107,
        v70,
        *(void **)(v71 + 70528),
        5u,
        4u,
        0x13u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v101,
        v102);
      v67 = v112;
    }
    v59 += v68;
    right += v68;
    bottom += v67;
    v118.m128i_i32[0] = v59;
    v58 += v67;
    v118.m128i_i32[2] = right;
    v118.m128i_i32[1] = v58;
    v118.m128i_i32[3] = bottom;
  }
  if ( (a8 & 1) != 0 )
  {
    anonymous_namespace_::FitRectToWorkArea((RECT *)&v118, v119, (*(_BYTE *)(*((_QWORD *)v117 + 5) + 30LL) & 4) != 0);
    bottom = v118.m128i_i32[3];
    right = v118.m128i_i32[2];
    v58 = v118.m128i_i32[1];
    v59 = v118.m128i_i32[0];
  }
  if ( (*(_BYTE *)(*((_QWORD *)v117 + 5) + 30LL) & 4) == 0 )
  {
    goto LABEL_158;
  }
  LODWORD(v120) = a8 & 2;
  v72 = (unsigned int)(right - v59);
  LODWORD(v116) = right - v59;
  v114 = bottom - v58;
  if ( (a8 & 2) == 0 )
  {
    if ( (a8 & 8) == 0 )
    {
      goto LABEL_132;
    }
LABEL_120:
    right = v119->right;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v76 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v76 = 0;
    }
    v72 = (unsigned __int64)&WPP_RECORDER_INITIALIZED;
    v109 = v76;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v77 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v77 = 0;
    }
    if ( v76 || v77 )
    {
      v78 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v109,
        v77,
        *(void **)(v78 + 70528),
        5u,
        4u,
        0x15u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    if ( !(_DWORD)v120 )
    {
      v59 = right - v116;
    }
    goto LABEL_132;
  }
  v59 = v119->left;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v73 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v73 = 0;
  }
  v108 = v73;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v74 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v74 = 0;
  }
  if ( v73 || v74 )
  {
    v75 = W32GetUserSessionState(WPP_GLOBAL_Control, v72);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v108,
      v74,
      *(void **)(v75 + 70528),
      5u,
      4u,
      0x14u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    v72 = (unsigned int)v116;
  }
  if ( (a8 & 8) != 0 )
  {
    goto LABEL_120;
  }
  right = v72 + v59;
LABEL_132:
  if ( (a8 & 4) != 0 )
  {
    v58 = v119->top;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v79 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v79 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v80 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v80 = 0;
    }
    if ( v79 || v80 )
    {
      v81 = W32GetUserSessionState(WPP_GLOBAL_Control, v72);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v79,
        v80,
        *(void **)(v81 + 70528),
        5u,
        4u,
        0x16u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    if ( (a8 & 0x10) == 0 )
    {
      bottom = v58 + v114;
      goto LABEL_158;
    }
LABEL_146:
    bottom = v119->bottom;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v82 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v82 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v83 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v83 = 0;
    }
    if ( v82 || v83 )
    {
      v84 = W32GetUserSessionState(WPP_GLOBAL_Control, v72);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v82,
        v83,
        *(void **)(v84 + 70528),
        5u,
        4u,
        0x17u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    if ( (a8 & 4) == 0 )
    {
      v58 = bottom - v114;
    }
    goto LABEL_158;
  }
  if ( (a8 & 0x10) != 0 )
  {
    goto LABEL_146;
  }
LABEL_158:
  v85 = v117;
  v86 = WindowMargins::_anonymous_namespace_::GetWindowMargins(v117, a6);
  v87 = v59 - (__int16)v86;
  v88 = v87;
  v89 = v58 - SWORD2(v86);
  v90 = v89;
  v91 = right + SWORD1(v86);
  v92 = bottom + SHIWORD(v86);
  v93 = v92;
  v94 = v91;
  if ( (*(_BYTE *)(*((_QWORD *)v85 + 5) + 30LL) & 4) != 0 )
  {
    v95 = v119;
    if ( v87 <= v119->left && v89 <= v119->top && v91 >= v119->right && v92 >= v119->bottom )
    {
      v96 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v97 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v97 = 0;
      }
      if ( v96 || v97 )
      {
        v98 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v96,
          v97,
          *(void **)(v98 + 70528),
          5u,
          4u,
          0x18u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      v93 = HIDWORD(*(_QWORD *)&v95->right) - 1;
      v94 = *(_QWORD *)&v95->right - 1;
      v90 = HIDWORD(*(_QWORD *)&v95->left) + 1;
      v88 = *(_QWORD *)&v95->left + 1;
    }
  }
  result = v123;
  v123->m128i_i32[0] = v88;
  result->m128i_i32[1] = v90;
  result->m128i_i32[2] = v94;
  result->m128i_i32[3] = v93;
  return result;
}
