/*
 * XREFs of xxxDesktopsRecalcAndBroadcastDisplayChange
 * Callers:
 *     ?xxxDeferredDesktopRotation@@YA_KXZ
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     SelectWindowRgn
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxBroadcastDisplaySettingsChange
 *     xxxSendNotifyMessage
 */

void __fastcall xxxDesktopsRecalcAndBroadcastDisplayChange(
        __int64 a1,
        struct tagWINDOWSTATION *a2,
        unsigned __int16 a3,
        int a4,
        _DWORD *a5,
        struct CMonitorTopology *a6)
{
  char WorkAreasFromShell; // r15
  __int64 v11; // rdx
  bool v12; // bl
  struct _DXGK_SET_DISPLAY_CONFIG_PARAMS_EX *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // di
  char v17; // si
  __int64 UserSessionState; // rax
  __int64 v19; // rcx
  struct tagWND *i; // rdi
  __int64 v21; // rax
  char v22; // bl
  char v23; // di
  __int64 v24; // rax
  _BYTE v25[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v26; // [rsp+48h] [rbp-30h]

  WorkAreasFromShell = xxxGetWorkAreasFromShell(a1, (__int64)a2);
  if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
  {
    v12 = (*a5 & 1) == 0;
  }
  else
  {
    v12 = a2 != 0LL;
  }
  v25[0] = 0;
  v26 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v25, v11);
  if ( v12 )
  {
    DesktopRecalc::OnMonitorRectsChanged(*(DesktopRecalc **)(a1 + 40), a2, a6, v13);
  }
  else
  {
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v25);
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != v15;
    if ( v16 || *(_QWORD *)&WPP_RECORDER_INITIALIZED != v15 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(UserSessionState + 70528),
        3u,
        7u,
        0xAu,
        (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
    }
    v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL);
    for ( i = *(struct tagWND **)(v19 + 112); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)i + 5) + 21LL) & 8) != 0 )
      {
        SelectWindowRgn(i, 2LL, 0);
      }
    }
  }
  if ( (*a5 & 4) == 0 || (*a5 & 1) == 0 )
  {
    v21 = W32GetUserSessionState(v19, v14);
    xxxBroadcastDisplaySettingsChange(a1, *(_WORD *)(*(_QWORD *)(v21 + 21040) + 6996LL) != a3, v12, a4);
  }
  if ( WorkAreasFromShell )
  {
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 70528),
        4u,
        7u,
        0xBu,
        (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
    }
    xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x1Au, 0x2FuLL, 0LL, 1);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v25);
}
