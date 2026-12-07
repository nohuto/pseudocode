/*
 * XREFs of ?HandleSizingAwayFromDockTarget@@YAXPEAUMOVESIZEDATA@@PEBUCHECKPOINT@@PEAK@Z
 * Callers:
 *     ?SnapSizeRect@@YAXPEAUMOVESIZEDATA@@PEAUCHECKPOINT@@PEAUtagMONITOR@@PEAK@Z
 * Callees:
 *     ?GetFrameBoundsOverlapInfo@@YA?AW4FrameBoundsOverlapInfo@@AEBUtagRECT@@0_N@Z
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?SetDragInThresholdAlways@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?SetDragOutToDragInThreshold@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?SHData_ResetRuntimeState@MOVESIZEDATA@@QEAAXXZ
 *     ?UpdateDragRectForSizingAway@@YAXPEAUMOVESIZEDATA@@AEBUtagRECT@@1W4FrameBoundsOverlapInfo@@@Z
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     GetMonitorWorkRectForWindow
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall HandleSizingAwayFromDockTarget(struct MOVESIZEDATA *a1, const struct CHECKPOINT *a2, unsigned int *a3)
{
  __m128i *MonitorWorkRectForWindow; // rax
  struct tagRECT *v7; // rdx
  __m128i v8; // xmm0
  __int64 v9; // rax
  struct tagRECT *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // r14d
  bool v15; // cl
  int v16; // eax
  int v17; // esi
  __int128 v18; // xmm0
  char v19; // di
  char v20; // si
  __int64 UserSessionState; // rax
  char v22; // di
  char v23; // r15
  __int64 v24; // rax
  int v25; // eax
  int v26; // eax
  __m128i v27; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v28[3]; // [rsp+50h] [rbp-30h] BYREF

  MonitorWorkRectForWindow = GetMonitorWorkRectForWindow(&v27, *((_QWORD *)a1 + 28), *((const struct tagWND **)a1 + 2));
  v7 = (struct tagRECT *)*((_QWORD *)a1 + 2);
  v8 = *MonitorWorkRectForWindow;
  v9 = *((_QWORD *)a1 + 28);
  v28[0] = v8;
  v10 = WindowMargins::ReduceRect(
          (WindowMargins *)&v27,
          v7,
          (struct MOVESIZEDATA *)((char *)a1 + 40),
          (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v9 + 40) + 60LL));
  v28[1] = _mm_load_si128((const __m128i *)&_xmm);
  v27 = *(__m128i *)v10;
  v28[2] = _mm_load_si128((const __m128i *)&_xmm);
  v14 = ~*((_DWORD *)v28 + *((int *)a1 + 44) + 3) & GetFrameBoundsOverlapInfo(v28, &v27, 0);
  v15 = v14 && v14 != 15 && ((v14 - 1LL) & v14) != 0;
  v16 = *((_DWORD *)a1 + 50);
  v17 = v16 & 0x30080000;
  if ( (v16 & 0x80000) != 0 )
  {
    v18 = *(_OWORD *)((char *)a1 + 40);
    *((_DWORD *)a1 + 50) = v16 & 0xFFF7FFFF;
    *(_OWORD *)((char *)a1 + 72) = v18;
    if ( a3 )
    {
      *a3 |= 1u;
    }
  }
  if ( v15 )
  {
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x27u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    *((_DWORD *)a1 + 50) |= 0x10000000u;
    SetDragOutToDragInThreshold(a1);
  }
  else
  {
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 70528),
        4u,
        1u,
        0x28u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    if ( v17 == 805306368 )
    {
      v27 = *(__m128i *)((char *)a2 + 20);
      UpdateDragRectForSizingAway((__int64)a1, (__int64)v28, &v27, v14);
      SetDragInThresholdAlways(a1);
      if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
        || (*(_DWORD *)(*((_QWORD *)a1 + 2) + 384LL) & 0x10) != 0 )
      {
        v25 = *((_DWORD *)a1 + 50);
        if ( (v25 & 0x20) != 0 )
        {
          *((_DWORD *)a1 + 50) = v25 | 0x40000000;
        }
      }
    }
    *((_DWORD *)a1 + 50) &= ~0x10000000u;
    MOVESIZEDATA::SHData_ResetRuntimeState(a1, v11, v12, v13);
    v26 = *((_DWORD *)a1 + 50);
    if ( (v26 & 0x20000) != 0 )
    {
      v26 &= 0xFFFDFEFF;
      *((_DWORD *)a1 + 50) = v26;
    }
    if ( (v26 & 0x40000) != 0 )
    {
      *((_DWORD *)a1 + 50) = v26 & 0xFFFBFDFF;
    }
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    MakeArrangedStateObservable(a1);
  }
  *((_DWORD *)a1 + 62) = 4;
}
