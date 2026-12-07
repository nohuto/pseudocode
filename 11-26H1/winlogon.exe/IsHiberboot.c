/*
 * XREFs of ?IsHiberboot@@YAHK@Z
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z
 *     OverrideHybridShutdown
 *     WPP_SF_
 *     WPP_SF_DD
 */

__int64 __fastcall IsHiberboot(int a1)
{
  unsigned int v3; // ebx
  NTSTATUS v4; // edi
  CMachine *v5; // rcx
  __int64 OutputBufferLength; // [rsp+20h] [rbp-18h]
  int OutputBuffer; // [rsp+48h] [rbp+10h] BYREF

  OutputBuffer = 0;
  if ( (unsigned int)CallCheckForHiberbootRpc(0) )
  {
    return 1LL;
  }
  v3 = 0;
  if ( (a1 & 0xB) != 0 && (LogoffFlagsToShutdownFlags(a1) & 0x200) != 0 )
  {
    v4 = NtPowerInformation(SystemHiberbootState, 0LL, 0, &OutputBuffer, 4u);
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(OutputBufferLength) = OutputBuffer;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x62u,
        (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        v4,
        OutputBufferLength);
    }
    if ( v4 >= 0 )
    {
      if ( OutputBuffer )
      {
        v3 = 1;
        if ( OverrideHybridShutdown((__int64)v5) )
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
