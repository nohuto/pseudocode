/*
 * XREFs of RssQueueBindingWorkItemUnderLock
 * Callers:
 *     RssCheckBindingUnderLock
 *     RssControlAddInterface
 *     RssControlUpdateInterface
 *     RssDeleteBinding
 * Callees:
 *     <none>
 */

__int64 __fastcall RssQueueBindingWorkItemUnderLock(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 128);
  if ( (result & 1) == 0 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 136)) <= 1 )
    {
      __fastfail(0xEu);
    }
    result = NetioInsertWorkQueue((__int64)&RssBindingWorkQueue, a1 + 120);
    *(_DWORD *)(a1 + 128) |= 1u;
  }
  return result;
}
