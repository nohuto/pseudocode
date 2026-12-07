/*
 * XREFs of PopUpdatePdcSystemIdleState
 * Callers:
 *     PopExecuteSystemIdleAction
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopPowerRequestNotifySystemIdleStateChanged
 */

__int64 __fastcall PopUpdatePdcSystemIdleState(char a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  PopPowerRequestNotifySystemIdleStateChanged(a1);
  result = 0LL;
  if ( (_QWORD)xmmword_140E67B90 )
  {
    LOBYTE(v2) = a1;
    return guard_dispatch_icall_no_overrides(v2);
  }
  return result;
}
