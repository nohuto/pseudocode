/*
 * XREFs of ?MyFormatMessage@@YAPEAGK@Z
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_DD
 */

unsigned __int16 *__fastcall MyFormatMessage(DWORD dwMessageId)
{
  LPWSTR lpBuffer; // [rsp+20h] [rbp-28h]
  __int64 v4; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( !FormatMessageW(0x1300u, 0LL, dwMessageId, 0x400u, (LPWSTR)&v4, 0, 0LL)
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LODWORD(lpBuffer) = GetLastError();
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
      dwMessageId,
      lpBuffer);
  }
  return (unsigned __int16 *)v4;
}
