/*
 * XREFs of SleepstudyHelperDestroyBlocker
 * Callers:
 *     PopPowerRequestDelete
 *     SleepstudyHelper_RegisterComponentEx
 *     SleepstudyHelper_RegisterPdoWithParentGuid
 *     SleepstudyHelper_RegisterPdoWithParentHandle
 *     SleepstudyHelper_RegisterPdoWithParentPdo
 *     SleepstudyHelper_UnregisterComponent
 * Callees:
 *     SshpDereferenceBlocker
 */

__int64 __fastcall SleepstudyHelperDestroyBlocker(KSPIN_LOCK *a1)
{
  if ( !a1 )
  {
    return 3221225485LL;
  }
  SshpDereferenceBlocker(a1, 0, 1);
  return 0LL;
}
