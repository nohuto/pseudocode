/*
 * XREFs of PfpEventHandleOutOfBuffers
 * Callers:
 *     <none>
 * Callees:
 *     PfFbBufferListAllocateTemporary
 */

__int64 __fastcall PfpEventHandleOutOfBuffers(__int64 a1, _SLIST_ENTRY *a2)
{
  __int64 result; // rax

  result = PfFbBufferListAllocateTemporary(a2, 2048);
  if ( (int)result < 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 692));
  }
  return result;
}
