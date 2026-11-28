/*
 * XREFs of RssQueueBindingWorkItemUnderLock @ 0x1402652DC
 * Callers:
 *     RssCheckBindingUnderLock @ 0x1402622D0 (RssCheckBindingUnderLock.c)
 *     RssDeleteBinding @ 0x1402625C8 (RssDeleteBinding.c)
 *     RssControlAddInterface @ 0x140264CB0 (RssControlAddInterface.c)
 *     RssControlUpdateInterface @ 0x140265270 (RssControlUpdateInterface.c)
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
      __fastfail(0xEu);
    result = NetioInsertWorkQueue(&RssBindingWorkQueue, a1 + 120);
    *(_DWORD *)(a1 + 128) |= 1u;
  }
  return result;
}
