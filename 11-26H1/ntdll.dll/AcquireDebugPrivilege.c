/*
 * XREFs of AcquireDebugPrivilege
 * Callers:
 *     GetProcessIptTrace
 *     GetProcessIptTraceSize
 * Callees:
 *     RtlAcquirePrivilege
 */

_BOOL8 __fastcall AcquireDebugPrivilege(PVOID *ReturnedState)
{
  ULONG Privilege; // [rsp+38h] [rbp+10h] BYREF

  Privilege = 20;
  return RtlAcquirePrivilege(&Privilege, 1u, 0, ReturnedState) >= 0;
}
