/*
 * XREFs of ResFwpDestroyBackground
 * Callers:
 *     ResFwBackgroundTransition
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 *     ExFreePoolWithTag
 */

void ResFwpDestroyBackground()
{
  void *v0; // rcx
  PVOID v1; // rbx

  if ( (dword_140EF4910 & 0xC00) != 0xC00 )
  {
    v0 = qword_140EF4958;
    if ( qword_140EF4958 )
    {
      _InterlockedExchange64((volatile __int64 *)&qword_140EF4958, 0LL);
      BgpFwFreeMemory((__int64)v0);
    }
    v1 = qword_140EF4960;
    if ( qword_140EF4960 )
    {
      _InterlockedExchange64((volatile __int64 *)&qword_140EF4960, 0LL);
      BgpFwReleaseLock();
      ExFreePoolWithTag(v1, 'KIGB');
      BgpFwAcquireLock();
    }
    LODWORD(Size) = 0;
  }
}
