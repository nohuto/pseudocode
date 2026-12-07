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
  __int64 v18; // r9
  int v19; // ebx
  __int64 v20; // r8
  unsigned int WindowDpiLastNotify; // eax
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
  __int64 v38; // r8
  __int64 v39; // r9
  char v40; // r15
  char v41; // si
  LONG bottom; // ebx
  LONG right; // edi
  __int64 v44; // rax
  INT v45; // ebx
  INT v46; // r15d
  __int64 v47; // r8
  __int64 v48; // r9
  char v49; // di
  char v50; // bl
  __int64 v51; // rax
  RECT v52; // xmm0
  __int64 v53; // rax
  unsigned __int16 v54; // r8
  RECT v55; // xmm6
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  int WindowBordersWithDpiAwareness; // r15d
  char v60; // r13
  __int64 v61; // rax
  struct tagRECT *result; // rax
  RECT v63; // xmm0
  __int64 v64; // r9
  __int32 v65; // ebx
  __int64 v66; // r8
  LONG v67; // r15d
  __int32 v68; // r14d
  LONG v69; // ebx
  LONG v70; // edi
  LONG top; // esi
  char v72; // si
  char v73; // di
  __int64 v74; // rax
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // rdx
  char v78; // di
  char v79; // bl
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // r8
  __int64 v83; // r9
  struct tagRECT v84; // xmm1
  LONG left; // esi
  char v86; // di
  char v87; // bl
  __int64 v88; // rax
  __int64 v89; // [rsp+28h] [rbp-E0h]
  __int64 v90; // [rsp+28h] [rbp-E0h]
  __int64 v91; // [rsp+48h] [rbp-C0h]
  __int64 v92; // [rsp+50h] [rbp-B8h]
  __int64 v93; // [rsp+58h] [rbp-B0h]
  __int64 v94; // [rsp+60h] [rbp-A8h]
  char v95; // [rsp+88h] [rbp-80h]
  unsigned __int16 v96; // [rsp+88h] [rbp-80h]
  RECT rcSrc2; // [rsp+98h] [rbp-70h] BYREF
  RECT rcSrc1; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v99; // [rsp+B8h] [rbp-50h]
  int v100; // [rsp+C8h] [rbp-40h]
  int v101; // [rsp+D8h] [rbp-30h]
  struct tagRECT *v102; // [rsp+E0h] [rbp-28h]
  unsigned int v103; // [rsp+E8h] [rbp-20h]
  unsigned int v104; // [rsp+ECh] [rbp-1Ch]
  tagRECT rcDst; // [rsp+F0h] [rbp-18h] BYREF
  RECT v106; // [rsp+108h] [rbp+0h] BYREF
  CMonitorTopology::MonitorData *v107; // [rsp+118h] [rbp+10h]
  struct tagRECT *v108; // [rsp+120h] [rbp+18h]

  v6 = a5;
  v7 = a3;
  *(_QWORD *)&v106.left = a5;
  v107 = (CMonitorTopology::MonitorData *)a4;
  *(_QWORD *)&rcDst.left = a3;
  v102 = retstr;
  v108 = this;
  v8 = 0;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  v95 = v10;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    v12 = *(_QWORD *)&retstr->left;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, retstr, &WPP_RECORDER_INITIALIZED, a4);
    HIDWORD(v91) = HIDWORD(v12);
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v95,
      v11,
      *(void **)(UserSessionState + 70528),
      v89,
      4u,
      0x46u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    v7 = *(__m128i **)&rcDst.left;
    v8 = 0;
    v6 = *(const struct CMonitorTopology::MonitorData **)&v106.left;
  }
  v14 = v102;
  IfValid = CHECKPOINT::GetIfValid((struct tagWND *)v102);
  v16 = v102;
  if ( IfValid )
  {
    v17 = *(RECT *)((char *)IfValid + 20);
  }
  else
  {
    v17 = *(RECT *)(*(_QWORD *)&v102[2].right + 88LL);
  }
  rcSrc2 = v17;
  v18 = (unsigned int)(v17.right - v17.left);
  v19 = v17.bottom - v17.top;
  v104 = v17.right - v17.left;
  if ( !IfValid || (v20 = *((unsigned __int16 *)IfValid + 26), v103 = v20, !(_WORD)v20) )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v102);
    v20 = WindowDpiLastNotify;
    v103 = WindowDpiLastNotify;
  }
  v22 = (RECT)*v7;
  v23 = *(_QWORD *)&v16[2].right;
  v24 = *((_WORD *)v6 + 20);
  v25 = _mm_cvtsi128_si32(*v7);
  v26 = (*(_BYTE *)(v23 + 30) & 4) == 0;
  v101 = _mm_cvtsi128_si32(_mm_srli_si128(*v7, 4));
  v99 = v24;
  rcSrc1 = v22;
  v100 = v25;
  if ( v26 )
  {
    v27 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v22, 8));
    v28 = v27 - v25;
    if ( v27 - v25 == (_DWORD)v18 && _mm_srli_si128(*(__m128i *)&v22, 8).m128i_i32[1] - v22.top == v19 )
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
        v32 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v20, v18);
        LODWORD(v91) = v28;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(v32 + 70528),
          5u,
          4u,
          0x47u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v91,
          rcSrc1.bottom - v101,
          v104,
          v17.bottom - v17.top);
        v18 = v104;
        v25 = v100;
      }
      v27 = v18 + v25;
      v23 = *(_QWORD *)&v102[2].right;
      v29 = v19 + v101;
      v20 = v103;
      rcSrc1.bottom = v19 + v101;
      rcSrc1.right = v18 + v25;
      *(_QWORD *)&v22.left = *(_QWORD *)&rcSrc1.left;
    }
    v99 = v20;
    v8 = 0;
  }
  else
  {
    v27 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v22, 8));
    v29 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v22, 12));
  }
  v33 = *(_DWORD *)(v23 + 288) & 0xF;
  LODWORD(v102) = v29;
  v34 = *((_WORD *)v107 + 20);
  v96 = v34;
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
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v20, v18);
        LODWORD(v92) = v96;
        LODWORD(v91) = (unsigned __int16)v103;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v8,
          v35,
          *(void **)(v36 + 70528),
          5u,
          4u,
          0x48u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v91,
          v92);
        LODWORD(v18) = v104;
        v25 = v100;
      }
      v34 = v96;
      *(_QWORD *)&rcSrc2.left = *(_QWORD *)&v22.left;
      rcSrc2.right = v18 + v25;
      rcSrc2.bottom = v19 + v22.top;
      v40 = 0;
      if ( (unsigned int)xxxAppAdjustDpiCandidateRect((struct tagWND *)v14, v96, &rcSrc2, &rcSrc2) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          v40 = WPP_GLOBAL_Control->Level >= 5u;
        }
        v41 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
           && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
        bottom = rcSrc2.bottom;
        right = rcSrc2.right;
        if ( v40 || v41 )
        {
          v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v37, v38, v39);
          LODWORD(v94) = bottom - rcSrc2.top;
          LODWORD(v93) = right - rcSrc2.left;
          LODWORD(v92) = (_DWORD)v102 - v101;
          LODWORD(v91) = v27 - v100;
          WPP_RECORDER_AND_TRACE_SF_dddd(
            WPP_GLOBAL_Control->Logger,
            v40,
            v41,
            *(void **)(v44 + 70528),
            5u,
            4u,
            0x49u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
            v91,
            v92,
            v93,
            v94);
        }
        rcSrc1.bottom = v101 + bottom - rcSrc2.top;
        rcSrc1.right = v100 + right - rcSrc2.left;
LABEL_73:
        v34 = v96;
        goto LABEL_74;
      }
      v25 = v100;
    }
    if ( v99 == v34 )
    {
      goto LABEL_74;
    }
    v45 = v99;
    v46 = EngMulDiv(v27 - v25, v34, v99);
    LODWORD(v102) = EngMulDiv(v29 - v101, v34, v45);
    v49 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v50 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v50 = 0;
    }
    if ( v49 || v50 )
    {
      v51 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control, v47, v48);
      LODWORD(v94) = v96;
      LODWORD(v93) = v29 - v101;
      LODWORD(v92) = v27 - v100;
      LODWORD(v91) = v99;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v49,
        v50,
        *(void **)(v51 + 70528),
        5u,
        4u,
        0x4Au,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v91,
        v92,
        v93,
        v94,
        v46,
        (_DWORD)v102);
    }
    rcSrc1.right = v46 + v100;
    rcSrc1.bottom = v101 + (_DWORD)v102;
    goto LABEL_73;
  }
LABEL_74:
  v52 = (RECT)*CalculateLogicalMonitorRect(
                 (__m128i *)&rcSrc2,
                 (__m128i *)(*(_QWORD *)&v106.left + 8LL),
                 *(_WORD *)(*(_QWORD *)&v106.left + 40LL),
                 (*(_DWORD *)(*(_QWORD *)&v14[2].right + 288LL) >> 8) & 0x1FF,
                 *(_WORD *)(*(_QWORD *)&v106.left + 64LL));
  v53 = *(_QWORD *)&v14[2].right;
  v54 = *((_WORD *)v107 + 20);
  rcSrc2 = v52;
  v55 = (RECT)*CalculateLogicalMonitorRect(
                 (__m128i *)&v106,
                 (__m128i *)((char *)v107 + 8),
                 v54,
                 (*(_DWORD *)(v53 + 288) >> 8) & 0x1FF,
                 *((_WORD *)v107 + 32));
  v106 = v55;
  if ( anonymous_namespace_::IsFullscreenRect(*(_DWORD **)&rcDst.left, &rcSrc2) )
  {
    rcSrc2 = v55;
    WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness((const struct tagWND *)v14, v56, 0, 0LL);
    rcSrc2.right += WindowBordersWithDpiAwareness;
    rcSrc2.top -= WindowBordersWithDpiAwareness;
    rcSrc2.left = _mm_cvtsi128_si32((__m128i)v55) - WindowBordersWithDpiAwareness;
    rcSrc2.bottom += WindowBordersWithDpiAwareness;
    v60 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v60 || v9 )
    {
      v61 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v57, v58);
      WPP_RECORDER_AND_TRACE_SF_ddddddd(
        WPP_GLOBAL_Control->Logger,
        v60,
        v9,
        *(void **)(v61 + 70528),
        v90,
        4u,
        0x4Bu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    result = v108;
    *v108 = rcSrc2;
    return result;
  }
  v63 = *WindowMargins::ReduceRect(
           (WindowMargins *)&rcDst,
           v14,
           (const struct tagWND *)&rcSrc1,
           (const struct tagRECT *)v34);
  v64 = (unsigned int)(v106.bottom - v106.top);
  v65 = v106.left - rcSrc2.left;
  rcSrc1 = v63;
  v66 = (unsigned int)(rcSrc2.bottom - rcSrc2.top);
  v67 = _mm_cvtsi128_si32((__m128i)v63);
  v68 = v106.top - rcSrc2.top;
  if ( v106.right - v106.left != rcSrc2.right - rcSrc2.left || (_DWORD)v64 != (_DWORD)v66 )
  {
    v64 = (unsigned int)(v64 - v66);
    v65 += ((v106.right - v106.left - (rcSrc2.right - rcSrc2.left)) * (v67 - rcSrc2.left)
          + (rcSrc2.right - rcSrc2.left) / 2)
         / (rcSrc2.right - rcSrc2.left);
    v68 += ((int)v64 * (rcSrc1.top - rcSrc2.top) + (int)v66 / 2) / (int)v66;
  }
  if ( v65 || v68 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v72 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v72 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v73 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v73 = 0;
    }
    if ( v72 || v73 )
    {
      v74 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v66, v64);
      LODWORD(v92) = v68;
      LODWORD(v91) = v65;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v72,
        v73,
        *(void **)(v74 + 70528),
        5u,
        4u,
        0x4Cu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v91,
        v92);
    }
    v67 += v65;
    v70 = v65 + rcSrc1.right;
    v69 = v68 + rcSrc1.bottom;
    rcSrc1.left = v67;
    top = v68 + rcSrc1.top;
    rcSrc1.right = v70;
    rcSrc1.top += v68;
    rcSrc1.bottom += v68;
  }
  else
  {
    v69 = rcSrc1.bottom;
    v70 = rcSrc1.right;
    top = rcSrc1.top;
  }
  CMonitorTopology::MonitorData::LogicalWorkArea(v107, &rcSrc2, (const struct tagWND *)v14);
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !(_BYTE)a6 )
    {
      rcDst = 0LL;
      IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
      if ( (rcDst.right - rcDst.left) * (rcDst.bottom - rcDst.top) >= (unsigned int)((v70 - v67) * (v69 - top)) >> 1 )
      {
        goto LABEL_119;
      }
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
        v80 = W32GetUserSessionState(WPP_GLOBAL_Control, v77, v75, v76);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v78,
          v79,
          *(void **)(v80 + 70528),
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
  LOBYTE(v75) = (*(_BYTE *)(*(_QWORD *)&v14[2].right + 30LL) & 4) != 0;
  anonymous_namespace_::FitRectToWorkArea((unsigned int *)&rcSrc1, (unsigned int *)&rcSrc2, v75, v76);
LABEL_119:
  v84 = *WindowMargins::ExtendRect(&rcDst, v14, (const struct tagWND *)&rcSrc1, (const struct tagRECT *)v96);
  if ( (*(_BYTE *)(*(_QWORD *)&v14[2].right + 30LL) & 4) != 0 )
  {
    left = rcSrc2.left;
    if ( _mm_cvtsi128_si32((__m128i)v84) <= rcSrc2.left
      && v84.top <= rcSrc2.top
      && _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v84, 8)) >= rcSrc2.right
      && _mm_srli_si128(*(__m128i *)&v84, 8).m128i_i32[1] >= rcSrc2.bottom )
    {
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
        v88 = W32GetUserSessionState(WPP_GLOBAL_Control, v81, v82, v83);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v86,
          v87,
          *(void **)(v88 + 70528),
          5u,
          4u,
          0x4Eu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      rcSrc1.right = rcSrc2.right - 1;
      rcSrc1.top = rcSrc2.top + 1;
      rcSrc1.bottom = rcSrc2.bottom - 1;
      rcSrc1.left = left + 1;
      v84 = rcSrc1;
    }
  }
  result = v108;
  *v108 = v84;
  return result;
}
