/*
 * XREFs of ?HandleNoTargetToDockTargetSizing@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@1W4THRESHOLD_MARGIN_DIRECTION@@PEAK@Z
 * Callers:
 *     ?SnapSizeRect@@YAXPEAUMOVESIZEDATA@@PEAUCHECKPOINT@@PEAUtagMONITOR@@PEAK@Z
 * Callees:
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?SetDragInToDragOutThreshold@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?VerticalSizeRectFromHitTarget@@YAHPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@1HH@Z
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall HandleNoTargetToDockTargetSizing(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  int v5; // ebp
  int v6; // edi
  int v9; // eax
  char v10; // di
  char v11; // bp
  void *v12; // r9
  int v13; // eax
  char v14; // di
  char v15; // bp
  void *v16; // r9
  int v17; // eax
  __int128 v18; // xmm6
  bool v19; // zf

  v5 = 0;
  v6 = a4;
  if ( (_DWORD)a4 == 3 )
  {
    v9 = *(_DWORD *)(a1 + 176);
    if ( v9 == 3 || (unsigned int)(v9 - 4) <= 1 )
    {
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          v12,
          4u,
          1u,
          0x29u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      goto LABEL_37;
    }
  }
  else if ( !(_DWORD)a4 )
  {
    v13 = *(_DWORD *)(a1 + 176);
    if ( v13 == 6 || (unsigned int)(v13 - 7) <= 1 )
    {
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          v16,
          4u,
          1u,
          0x2Au,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      goto LABEL_37;
    }
  }
  v17 = *(_DWORD *)(a1 + 200);
  v18 = *(_OWORD *)(a1 + 40);
  if ( (v17 & 0x80000) == 0 )
  {
    v5 = 1;
    *(_DWORD *)(a1 + 200) = v17 | 0x80000;
  }
  if ( !(unsigned int)VerticalSizeRectFromHitTarget(a1, a2, a4, a4, *(_DWORD *)(a1 + 252)) )
  {
    *(_DWORD *)(a1 + 200) &= ~0x80000u;
    *(_DWORD *)(a1 + 248) = v6;
    *(_OWORD *)(a1 + 40) = v18;
LABEL_37:
    *(_QWORD *)(a1 + 240) = a2;
    return;
  }
  if ( v5 && a5 )
  {
    *a5 |= 2u;
  }
  if ( !v6 || v6 == 3 )
  {
    *(_DWORD *)(a1 + 200) |= 0x10000000u;
    if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
    {
      MakeArrangedStateObservable((const struct MOVESIZEDATA *)a1);
    }
    SetDragInToDragOutThreshold((struct MOVESIZEDATA *)a1);
    v19 = (*(_DWORD *)(a1 + 200) & 0x80000) == 0;
    *(_DWORD *)(a1 + 248) = v6;
    if ( v19 )
    {
      *(_QWORD *)(a1 + 216) = a2;
    }
    goto LABEL_37;
  }
}
