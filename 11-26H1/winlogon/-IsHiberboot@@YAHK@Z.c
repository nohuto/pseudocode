/*
 * XREFs of ?IsHiberboot@@YAHK@Z @ 0x14004B52C
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050340 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BE20 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14006CA30 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004ADA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14004B640 (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     OverrideHybridShutdown @ 0x14004C4FC (OverrideHybridShutdown.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 */

__int64 __fastcall IsHiberboot(unsigned int a1)
{
  unsigned int v3; // ebx
  NTSTATUS v4; // edi
  int OutputBuffer; // [rsp+48h] [rbp+10h] BYREF

  OutputBuffer = 0;
  if ( (unsigned int)CallCheckForHiberbootRpc(0) )
    return 1LL;
  v3 = 0;
  if ( (a1 & 0xB) != 0 && (LogoffFlagsToShutdownFlags(a1) & 0x200) != 0 )
  {
    v4 = NtPowerInformation(SystemHiberbootState, 0LL, 0, &OutputBuffer, 4u);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        98LL,
        &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        (unsigned int)v4,
        OutputBuffer);
    }
    if ( v4 >= 0 )
    {
      if ( OutputBuffer )
      {
        v3 = 1;
        if ( (unsigned __int8)OverrideHybridShutdown() )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x63u,
              (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
          }
          return 0;
        }
      }
    }
  }
  return v3;
}
