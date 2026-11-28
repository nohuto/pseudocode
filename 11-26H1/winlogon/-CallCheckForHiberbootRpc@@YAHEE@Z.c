/*
 * XREFs of ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004ADA0
 * Callers:
 *     ?ShouldDisconnectOnSleep@@YAHXZ @ 0x14000F924 (-ShouldDisconnectOnSleep@@YAHXZ.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14004B52C (-IsHiberboot@@YAHK@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14004B700 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BE20 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14006CA30 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090A20 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090F20 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400914F0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     MyRtlAdjustPrivilege @ 0x140031090 (MyRtlAdjustPrivilege.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 */

__int64 __fastcall CallCheckForHiberbootRpc(BOOLEAN a1)
{
  NTSTATUS v2; // eax
  DWORD v3; // edi
  CMachine *v4; // rcx
  DWORD LastError; // eax
  NTSTATUS v6; // eax
  bool v8; // [rsp+48h] [rbp+10h] BYREF
  BOOLEAN pHiberboot; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  pHiberboot = 0;
  v2 = MyRtlAdjustPrivilege(0x13u, 1, 0, &v8);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x64u,
        (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        v2);
    }
    goto LABEL_16;
  }
  v3 = CheckForHiberboot(&pHiberboot, a1);
  if ( v3 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
      goto LABEL_16;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      goto LABEL_12;
    LastError = GetLastError();
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      101LL,
      &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
      v3,
      LastError);
  }
  v4 = WPP_GLOBAL_Control;
LABEL_12:
  if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v4 + 2), 0x66u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, pHiberboot);
LABEL_16:
  if ( !v8 )
  {
    v6 = MyRtlAdjustPrivilege(0x13u, 0, 0, &v8);
    if ( v6 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x67u,
        (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        v6);
    }
  }
  return pHiberboot;
}
