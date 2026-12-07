/*
 * XREFs of ExpWorkQueueCreateMinimumThreads
 * Callers:
 *     ExpPartitionCreatePoolInternal
 * Callees:
 *     ExpCreateWorkerThread
 */

__int64 __fastcall ExpWorkQueueCreateMinimumThreads(__int64 a1, _WORD *a2)
{
  int i; // ebx
  __int64 result; // rax

  for ( i = 0; i < *(_DWORD *)(a1 + 716); ++i )
  {
    result = ExpCreateWorkerThread(a1, a2);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return 0LL;
}
