/*
 * XREFs of CheckOrAcquireDwmStateLock
 * Callers:
 *     DCompositionAcquireDwmStateLock
 *     NtDCompositionSendDwmLpcMessage
 *     OpenDwmHandle
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     GreIsDwmStateLocked
 *     GreLockDwmState
 */

char CheckOrAcquireDwmStateLock()
{
  char v0; // bl
  __int64 v1; // rcx
  __int64 v2; // rcx

  v0 = 0;
  if ( !(unsigned int)GET_USERCRIT_DISPOSITION() && !GreIsDwmStateLocked(v1) )
  {
    GreLockDwmState(v2);
    return 1;
  }
  return v0;
}
