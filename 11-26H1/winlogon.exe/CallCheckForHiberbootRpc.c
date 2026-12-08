/*
 * XREFs of ?CallCheckForHiberbootRpc@@YAHEE@Z
 * Callers:
 *     ?IsHiberboot@@YAHK@Z
 *     ?ShouldDisconnectOnSleep@@YAHXZ
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     WinMain
 * Callees:
 *     MyRtlAdjustPrivilege
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall CallCheckForHiberbootRpc(BOOLEAN a1)
{
  NTSTATUS v2; // eax
  DWORD v3; // edi
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  NTSTATUS v5; // eax
  DWORD LastError; // [rsp+20h] [rbp-18h]
  bool v8; // [rsp+48h] [rbp+10h] BYREF
  BOOLEAN pHiberboot; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  pHiberboot = 0;
  v2 = MyRtlAdjustPrivilege(0x13u, 1, 0, &v8);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x64u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v2);
    }
    goto LABEL_16;
  }
  v3 = CheckForHiberboot(&pHiberboot, a1);
  if ( v3 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      goto LABEL_16;
    }
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) == 0 || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_12;
    }
    LastError = GetLastError();
    WPP_SF_DD(
      WPP_GLOBAL_Control->Logger,
      0x65u,
      (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
      v3,
      LastError);
  }
  v4 = WPP_GLOBAL_Control;
LABEL_12:
  if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 1) != 0 && v4->Level >= 4u )
  {
    WPP_SF_d(v4->Logger, 0x66u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, pHiberboot);
  }
LABEL_16:
  if ( !v8 )
  {
    v5 = MyRtlAdjustPrivilege(0x13u, 0, 0, &v8);
    if ( v5 < 0
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x67u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v5);
    }
  }
  return pHiberboot;
}
