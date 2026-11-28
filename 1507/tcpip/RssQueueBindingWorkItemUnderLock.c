/*
 * XREFs of RssQueueBindingWorkItemUnderLock @ 0x1C01E6810
 * Callers:
 *     RssControlAddInterface @ 0x1C01E6160 (RssControlAddInterface.c)
 *     RssControlUpdateInterface @ 0x1C01E66A0 (RssControlUpdateInterface.c)
 *     RssCheckBindingUnderLock @ 0x1C01E6DEC (RssCheckBindingUnderLock.c)
 *     RssDeleteBinding @ 0x1C01F0000 (RssDeleteBinding.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssQueueBindingWorkItemUnderLock(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 128);
  if ( (result & 1) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 132));
    result = NetioInsertWorkQueue(&RssBindingWorkQueue, a1 + 120);
    *(_DWORD *)(a1 + 128) |= 1u;
  }
  return result;
}
