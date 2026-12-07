/*
 * XREFs of ResFwpPageInBackground
 * Callers:
 *     ResFwBackgroundTransition
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 *     memmove
 */

void ResFwpPageInBackground()
{
  void *Memory; // rbx

  if ( (dword_140EF4910 & 0xC00) != 0xC00 && (dword_140EF4910 & 0x100000) == 0 )
  {
    if ( qword_140EF4960 )
    {
      Memory = (void *)BgpFwAllocateMemory((unsigned int)Size);
      if ( Memory )
      {
        BgpFwReleaseLock();
        memmove(Memory, qword_140EF4960, (unsigned int)Size);
        BgpFwAcquireLock();
        if ( qword_140EF4958 )
        {
          BgpFwFreeMemory((__int64)Memory);
        }
        else
        {
          _InterlockedExchange64((volatile __int64 *)&qword_140EF4958, (__int64)Memory);
        }
      }
    }
  }
}
