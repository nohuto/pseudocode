/*
 * XREFs of BgFreeContext
 * Callers:
 *     BgkResumeFinished
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 *     ResFwFreeContext
 */

void BgFreeContext()
{
  PVOID v0; // rbx

  if ( KeGetCurrentIrql() <= 2u )
  {
    v0 = qword_140E661C8;
    if ( qword_140E661C8 )
    {
      BgpFwAcquireLock();
      if ( (dword_140EF4910 & 1) != 0 )
      {
        ResFwFreeContext((__int64)v0);
      }
      BgpFwReleaseLock();
    }
  }
}
