/*
 * XREFs of ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 * Callers:
 *     ?xxxAdjustRectsForMonitor@AdvancedWindowPos@@YAXPEAUtagWND@@PEBUWindowAction@1@PEAUCHECKPOINT@@PEAUtagRECT@@3PEAPEBUMonitorData@CMonitorTopology@@@Z
 * Callees:
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     _anonymous_namespace_::FitRectToWorkArea
 *     _anonymous_namespace_::IsFullscreenRect
 *     CalculateLogicalMonitorRect
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     GetWindowDpiLastNotify
 *     IntersectRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddd
 *     xxxAppAdjustDpiCandidateRect
 */

struct tagRECT *__fastcall AdvancedWindowPos::xxxTransformRectToMonitor(
        struct tagRECT *this,
        struct tagRECT *__return_ptr retstr,
        __m128i *a3,
        struct tagRECT *a4,
        const struct CMonitorTopology::MonitorData *a5,
        const struct CMonitorTopology::MonitorData *a6)
{
  const struct CMonitorTopology::MonitorData *v6; // r14
  __m128i *v7; // rsi
  char v8; // r15
  char v9; // r12
  char v10; // al
  char v11; // r13
  __int64 v12; // rsi
  __int64 UserSessionState; // rax
  struct tagRECT *v14; // r13
  struct CHECKPOINT *IfValid; // rax
  struct tagRECT *v16; // rdx
  RECT v17; // xmm0
  int v18; // r9d
  int v19; // ebx
  int v20; // r8d
  int WindowDpiLastNotify; // eax
  RECT v22; // xmm6
  __int64 v23; // rdx
  unsigned __int16 v24; // r11
  int v25; // r10d
  bool v26; // zf
  int v27; // r14d
  int v28; // r15d
  int v29; // esi
  char v30; // r14
  char v31; // si
  __int64 v32; // rax
  char v33; // al
  unsigned __int16 v34; // di
  char v35; // di
  __int64 v36; // rax
  __int64 v37; // rdx
  char v38; // r15
  char v39; // si
  LONG bottom; // ebx
  LONG right; // edi
  __int64 v42; // rax
  INT v43; // ebx
  INT v44; // r15d
  char v45; // di
  char v46; // bl
  __int64 v47; // rax
  RECT v48; // xmm0
  __int64 v49; // rax
  unsigned __int16 v50; // r8
  RECT v51; // xmm6
  __int64 v52; // rdx
  int WindowBordersWithDpiAwareness; // r15d
  char v54; // r13
  __int64 v55; // rax
  struct tagRECT *result; // rax
  RECT v57; // xmm0
  __int32 v58; // r9d
  __int32 v59; // ebx
  int v60; // r8d
  LONG v61; // r15d
  __int32 v62; // r14d
  LONG v63; // ebx
  LONG v64; // edi
  LONG top; // esi
  char v66; // si
  char v67; // di
  __int64 v68; // rax
  __int64 v69; // rdx
  char v70; // di
  char v71; // bl
  __int64 v72; // rax
  __int64 v73; // rdx
  struct tagRECT v74; // xmm1
  LONG left; // esi
  char v76; // di
  char v77; // bl
  __int64 v78; // rax
  __int64 v79; // [rsp+28h] [rbp-E0h]
  __int64 v80; // [rsp+28h] [rbp-E0h]
  __int64 v81; // [rsp+48h] [rbp-C0h]
  __int64 v82; // [rsp+50h] [rbp-B8h]
  __int64 v83; // [rsp+58h] [rbp-B0h]
  __int64 v84; // [rsp+60h] [rbp-A8h]
  char v85; // [rsp+88h] [rbp-80h]
  unsigned __int16 v86; // [rsp+88h] [rbp-80h]
  RECT rcSrc2; // [rsp+98h] [rbp-70h] BYREF
  RECT rcSrc1; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v89; // [rsp+B8h] [rbp-50h]
  int v90; // [rsp+C8h] [rbp-40h]
  int v91; // [rsp+D8h] [rbp-30h]
  struct tagRECT *v92; // [rsp+E0h] [rbp-28h]
  int v93; // [rsp+E8h] [rbp-20h]
  int v94; // [rsp+ECh] [rbp-1Ch]
  tagRECT rcDst; // [rsp+F0h] [rbp-18h] BYREF
  RECT v96; // [rsp+108h] [rbp+0h] BYREF
  CMonitorTopology::MonitorData *v97; // [rsp+118h] [rbp+10h]
  struct tagRECT *v98; // [rsp+120h] [rbp+18h]

  v6 = a5;
  v7 = a3;
  *(_QWORD *)&v96.left = a5;
  v97 = (CMonitorTopology::MonitorData *)a4;
  *(_QWORD *)&rcDst.left = a3;
  v92 = retstr;
  v98 = this;
  v8 = 0;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  v85 = v10;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    v12 = *(_QWORD *)&retstr->left;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, retstr);
    HIDWORD(v81) = HIDWORD(v12);
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v85,
      v11,
      *(void **)(UserSessionState + 70528),
      v79,
      4u,
      0x46u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    v7 = *(__m128i **)&rcDst.left;
    v8 = 0;
    v6 = *(const struct CMonitorTopology::MonitorData **)&v96.left;
  }
  v14 = v92;
  IfValid = CHECKPOINT::GetIfValid((struct tagWND *)v92);
  v16 = v92;
  if ( IfValid )
  {
    v17 = *(RECT *)((char *)IfValid + 20);
  }
  else
  {
    v17 = *(RECT *)(*(_QWORD *)&v92[2].right + 88LL);
  }
  rcSrc2 = v17;
  v18 = v17.right - v17.left;
  v19 = v17.bottom - v17.top;
  v94 = v17.right - v17.left;
  if ( !IfValid || (v20 = *((unsigned __int16 *)IfValid + 26), v93 = v20, !(_WORD)v20) )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v92);
    LOWORD(v20) = WindowDpiLastNotify;
    v93 = WindowDpiLastNotify;
  }
  v22 = (RECT)*v7;
  v23 = *(_QWORD *)&v16[2].right;
  v24 = *((_WORD *)v6 + 20);
  v25 = _mm_cvtsi128_si32(*v7);
  v26 = (*(_BYTE *)(v23 + 30) & 4) == 0;
  v91 = _mm_cvtsi128_si32(_mm_srli_si128(*v7, 4));
  v89 = v24;
  rcSrc1 = v22;
  v90 = v25;
  if ( v26 )
  {
    v27 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v22, 8));
    v28 = v27 - v25;
    if ( v27 - v25 == v18 && _mm_srli_si128(*(__m128i *)&v22, 8).m128i_i32[1] - v22.top == v19 )
    {
      v29 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v22, 12));
    }
    else
    {
      v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v31 = 0;
      }
      if ( v30 || v31 )
      {
        v32 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        LODWORD(v81) = v28;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(v32 + 70528),
          5u,
          4u,
          0x47u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v81,
          rcSrc1.bottom - v91,
          v94,
          v17.bottom - v17.top);
        v18 = v94;
        v25 = v90;
      }
      v27 = v18 + v25;
      v23 = *(_QWORD *)&v92[2].right;
      v29 = v19 + v91;
      LOWORD(v20) = v93;
      rcSrc1.bottom = v19 + v91;
      rcSrc1.right = v18 + v25;
      *(_QWORD *)&v22.left = *(_QWORD *)&rcSrc1.left;
    }
    v89 = v20;
    v8 = 0;
  }
  else
  {
    v27 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v22, 8));
    v29 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v22, 12));
  }
  v33 = *(_DWORD *)(v23 + 288) & 0xF;
  LODWORD(v92) = v29;
  v34 = *((_WORD *)v97 + 20);
  v86 = v34;
  if ( v33 == 2 )
  {
    if ( (_WORD)v20 != v34 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v8 = 1;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v35 = 0;
      }
      if ( v8 || v35 )
      {
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        LODWORD(v82) = v86;
        LODWORD(v81) = (unsigned __int16)v93;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v8,
          v35,
          *(void **)(v36 + 70528),
          5u,
          4u,
          0x48u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v81,
          v82);
        v18 = v94;
        v25 = v90;
      }
      v34 = v86;
      *(_QWORD *)&rcSrc2.left = *(_QWORD *)&v22.left;
      rcSrc2.right = v18 + v25;
      rcSrc2.bottom = v19 + v22.top;
      v38 = 0;
      if ( (unsigned int)xxxAppAdjustDpiCandidateRect((struct tagWND *)v14, v86, &rcSrc2, &rcSrc2) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          v38 = WPP_GLOBAL_Control->Level >= 5u;
        }
        v39 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
           && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
        bottom = rcSrc2.bottom;
        right = rcSrc2.right;
        if ( v38 || v39 )
        {
          v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v37);
          LODWORD(v84) = bottom - rcSrc2.top;
          LODWORD(v83) = right - rcSrc2.left;
          LODWORD(v82) = (_DWORD)v92 - v91;
          LODWORD(v81) = v27 - v90;
          WPP_RECORDER_AND_TRACE_SF_dddd(
            WPP_GLOBAL_Control->Logger,
            v38,
            v39,
            *(void **)(v42 + 70528),
            5u,
            4u,
            0x49u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
            v81,
            v82,
            v83,
            v84);
        }
        rcSrc1.bottom = v91 + bottom - rcSrc2.top;
        rcSrc1.right = v90 + right - rcSrc2.left;
LABEL_73:
        v34 = v86;
        goto LABEL_74;
      }
      v25 = v90;
    }
    if ( v89 == v34 )
    {
      goto LABEL_74;
    }
    v43 = v89;
    v44 = EngMulDiv(v27 - v25, v34, v89);
    LODWORD(v92) = EngMulDiv(v29 - v91, v34, v43);
    v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v46 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v46 = 0;
    }
    if ( v45 || v46 )
    {
      v47 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
      LODWORD(v84) = v86;
      LODWORD(v83) = v29 - v91;
      LODWORD(v82) = v27 - v90;
      LODWORD(v81) = v89;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(v47 + 70528),
        5u,
        4u,
        0x4Au,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v81,
        v82,
        v83,
        v84,
        v44,
        (_DWORD)v92);
    }
    rcSrc1.right = v44 + v90;
    rcSrc1.bottom = v91 + (_DWORD)v92;
    goto LABEL_73;
  }
LABEL_74:
  v48 = (RECT)*CalculateLogicalMonitorRect(
                 (__m128i *)&rcSrc2,
                 (__m128i *)(*(_QWORD *)&v96.left + 8LL),
                 *(_WORD *)(*(_QWORD *)&v96.left + 40LL),
                 (*(_DWORD *)(*(_QWORD *)&v14[2].right + 288LL) >> 8) & 0x1FF,
                 *(_WORD *)(*(_QWORD *)&v96.left + 64LL));
  v49 = *(_QWORD *)&v14[2].right;
  v50 = *((_WORD *)v97 + 20);
  rcSrc2 = v48;
  v51 = (RECT)*CalculateLogicalMonitorRect(
                 (__m128i *)&v96,
                 (__m128i *)((char *)v97 + 8),
                 v50,
                 (*(_DWORD *)(v49 + 288) >> 8) & 0x1FF,
                 *((_WORD *)v97 + 32));
  v96 = v51;
  if ( anonymous_namespace_::IsFullscreenRect(*(_DWORD **)&rcDst.left, &rcSrc2) )
  {
    rcSrc2 = v51;
    WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness((const struct tagWND *)v14, v52, 0, 0);
    rcSrc2.right += WindowBordersWithDpiAwareness;
    rcSrc2.top -= WindowBordersWithDpiAwareness;
    rcSrc2.left = _mm_cvtsi128_si32((__m128i)v51) - WindowBordersWithDpiAwareness;
    rcSrc2.bottom += WindowBordersWithDpiAwareness;
    v54 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v54 || v9 )
    {
      v55 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_ddddddd(
        WPP_GLOBAL_Control->Logger,
        v54,
        v9,
        *(void **)(v55 + 70528),
        v80,
        4u,
        0x4Bu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    result = v98;
    *v98 = rcSrc2;
    return result;
  }
  v57 = *WindowMargins::ReduceRect(
           (WindowMargins *)&rcDst,
           v14,
           (const struct tagWND *)&rcSrc1,
           (const struct tagRECT *)v34);
  v58 = v96.bottom - v96.top;
  v59 = v96.left - rcSrc2.left;
  rcSrc1 = v57;
  v60 = rcSrc2.bottom - rcSrc2.top;
  v61 = _mm_cvtsi128_si32((__m128i)v57);
  v62 = v96.top - rcSrc2.top;
  if ( v96.right - v96.left != rcSrc2.right - rcSrc2.left || v58 != v60 )
  {
    v59 += ((v96.right - v96.left - (rcSrc2.right - rcSrc2.left)) * (v61 - rcSrc2.left)
          + (rcSrc2.right - rcSrc2.left) / 2)
         / (rcSrc2.right - rcSrc2.left);
    v62 += ((v58 - v60) * (rcSrc1.top - rcSrc2.top) + v60 / 2) / v60;
  }
  if ( v59 || v62 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v66 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v66 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v67 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v67 = 0;
    }
    if ( v66 || v67 )
    {
      v68 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      LODWORD(v82) = v62;
      LODWORD(v81) = v59;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v66,
        v67,
        *(void **)(v68 + 70528),
        5u,
        4u,
        0x4Cu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v81,
        v82);
    }
    v61 += v59;
    v64 = v59 + rcSrc1.right;
    v63 = v62 + rcSrc1.bottom;
    rcSrc1.left = v61;
    top = v62 + rcSrc1.top;
    rcSrc1.right = v64;
    rcSrc1.top += v62;
    rcSrc1.bottom += v62;
  }
  else
  {
    v63 = rcSrc1.bottom;
    v64 = rcSrc1.right;
    top = rcSrc1.top;
  }
  CMonitorTopology::MonitorData::LogicalWorkArea(v97, &rcSrc2, (const struct tagWND *)v14);
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !(_BYTE)a6 )
    {
      rcDst = 0LL;
      IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
      if ( (rcDst.right - rcDst.left) * (rcDst.bottom - rcDst.top) >= (unsigned int)((v64 - v61) * (v63 - top)) >> 1 )
      {
        goto LABEL_119;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v70 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v70 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v71 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v71 = 0;
      }
      if ( v70 || v71 )
      {
        v72 = W32GetUserSessionState(WPP_GLOBAL_Control, v69);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v70,
          v71,
          *(void **)(v72 + 70528),
          5u,
          4u,
          0x4Du,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
  }
  else if ( !(_BYTE)a6 )
  {
    goto LABEL_119;
  }
  anonymous_namespace_::FitRectToWorkArea(
    (unsigned int *)&rcSrc1,
    (unsigned int *)&rcSrc2,
    (*(_BYTE *)(*(_QWORD *)&v14[2].right + 30LL) & 4) != 0);
LABEL_119:
  v74 = *WindowMargins::ExtendRect(&rcDst, v14, (const struct tagWND *)&rcSrc1, (const struct tagRECT *)v86);
  if ( (*(_BYTE *)(*(_QWORD *)&v14[2].right + 30LL) & 4) != 0 )
  {
    left = rcSrc2.left;
    if ( _mm_cvtsi128_si32((__m128i)v74) <= rcSrc2.left
      && v74.top <= rcSrc2.top
      && _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v74, 8)) >= rcSrc2.right
      && _mm_srli_si128(*(__m128i *)&v74, 8).m128i_i32[1] >= rcSrc2.bottom )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v76 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v76 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v77 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v77 = 0;
      }
      if ( v76 || v77 )
      {
        v78 = W32GetUserSessionState(WPP_GLOBAL_Control, v73);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v76,
          v77,
          *(void **)(v78 + 70528),
          5u,
          4u,
          0x4Eu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      rcSrc1.right = rcSrc2.right - 1;
      rcSrc1.top = rcSrc2.top + 1;
      rcSrc1.bottom = rcSrc2.bottom - 1;
      rcSrc1.left = left + 1;
      v74 = rcSrc1;
    }
  }
  result = v98;
  *v98 = v74;
  return result;
}
