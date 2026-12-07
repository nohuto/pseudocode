/*
 * XREFs of ?IsAuditingLogFull@CMachine@@QEAAHXZ
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     IsOpenEventLogWPresent
 *     WPP_SF_d
 */

_BOOL8 __fastcall CMachine::IsAuditingLogFull(CMachine *this)
{
  BOOL v1; // ebx
  HANDLE v2; // rdi
  DWORD LastError; // eax
  DWORD v5; // eax
  CMachine *Buffer; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbBytesNeeded; // [rsp+48h] [rbp+10h] BYREF

  Buffer = this;
  if ( !IsOpenEventLogWPresent() )
  {
    return 0LL;
  }
  v1 = 0;
  v2 = OpenEventLogW(0LL, L"Security");
  if ( v2 )
  {
    LODWORD(Buffer) = 0;
    pcbBytesNeeded = 0;
    if ( GetEventLogInformation(v2, 0, &Buffer, 4u, &pcbBytesNeeded) )
    {
      v1 = (_DWORD)Buffer != 0;
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_d3c2f74f86623dd319fd9717cec059f7_Traceguids,
        LastError);
    }
    CloseEventLog(v2);
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v5 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_d3c2f74f86623dd319fd9717cec059f7_Traceguids, v5);
  }
  return v1;
}
