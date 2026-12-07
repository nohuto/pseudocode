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
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        struct CMonitorTopology *a6)
{
  int v6; // r12d
  unsigned __int16 v7; // r13
  char WorkAreasFromShell; // r15
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  bool v14; // bl
  struct _DXGK_SET_DISPLAY_CONFIG_PARAMS_EX *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // di
  char v20; // si
  __int64 UserSessionState; // rax
  __int64 v22; // rcx
  struct tagWND *i; // rdi
  __int64 v24; // rax
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  _BYTE v28[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v29; // [rsp+48h] [rbp-30h]

  v6 = a4;
  v7 = a3;
  WorkAreasFromShell = xxxGetWorkAreasFromShell(a1, (__int64)a2, a3, a4);
  if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
  {
    v14 = (*a5 & 1) == 0;
  }
  else
  {
    v14 = a2 != 0LL;
  }
  v28[0] = 0;
  v29 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v28, v11, v12, v13);
  if ( v14 )
  {
    DesktopRecalc::OnMonitorRectsChanged(*(DesktopRecalc **)(a1 + 40), a2, a6, v15);
  }
  else
  {
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v28);
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != v17;
    if ( v19 || *(_QWORD *)&WPP_RECORDER_INITIALIZED != v17 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17, v18);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(UserSessionState + 70528),
        3u,
        7u,
        0xAu,
        (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
    }
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL);
    for ( i = *(struct tagWND **)(v22 + 112); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)i + 5) + 21LL) & 8) != 0 )
      {
        SelectWindowRgn(i, 2LL, 0);
      }
    }
  }
  if ( (*a5 & 4) == 0 || (*a5 & 1) == 0 )
  {
    v24 = W32GetUserSessionState(v22, v16, v17, v18);
    xxxBroadcastDisplaySettingsChange(a1, *(_WORD *)(*(_QWORD *)(v24 + 21040) + 6996LL) != v7, v14, v6);
  }
  if ( WorkAreasFromShell )
  {
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17, v18);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 70528),
        4u,
        7u,
        0xBu,
        (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
    }
    xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x1Au, 0x2FuLL, 0LL, 1);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v28);
}
