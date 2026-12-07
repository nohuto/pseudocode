/*
 * XREFs of ResFwpPageOutBackground
 * Callers:
 *     ResFwBackgroundTransition
 *     ResFwFreeContext
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

void ResFwpPageOutBackground()
{
  void *v0; // rdi
  PVOID Pool2; // rax
  void *v2; // rbx

  if ( (dword_140EF4910 & 0xC00) != 0xC00 )
  {
    v0 = qword_140EF4958;
    if ( qword_140EF4958 )
    {
      if ( qword_140EF4960 )
      {
LABEL_7:
        _InterlockedExchange64((volatile __int64 *)&qword_140EF4958, 0LL);
        BgpFwFreeMemory((__int64)v0);
        return;
      }
      BgpFwReleaseLock();
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)Size, 'KIGB');
      v2 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, qword_140EF4958, (unsigned int)Size);
        BgpFwAcquireLock();
        if ( !qword_140EF4960 )
        {
          _InterlockedExchange64((volatile __int64 *)&qword_140EF4960, (__int64)v2);
          goto LABEL_7;
        }
        BgpFwReleaseLock();
        ExFreePoolWithTag(v2, 'KIGB');
      }
      BgpFwAcquireLock();
    }
  }
}
