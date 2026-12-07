/*
 * XREFs of LockIntoDeferredUnlockObjectAssignmentList
 * Callers:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

unsigned __int64 __fastcall LockIntoDeferredUnlockObjectAssignmentList(__int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 *v5; // rcx

  if ( !PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 609);
  }
  result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a2 + 24));
  if ( (_DWORD)result == 1 )
  {
    v5 = *(unsigned __int64 **)(a1 + 8);
    result = a2 + 8;
    if ( *v5 != a1 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)result = a1;
    *(_QWORD *)(a2 + 16) = v5;
    *v5 = result;
    *(_QWORD *)(a1 + 8) = result;
  }
  return result;
}
