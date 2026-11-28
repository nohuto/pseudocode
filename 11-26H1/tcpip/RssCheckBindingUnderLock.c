/*
 * XREFs of RssCheckBindingUnderLock @ 0x1402622D0
 * Callers:
 *     RssCheckAllBindings @ 0x14026226C (RssCheckAllBindings.c)
 *     RssRefreshPortPresence @ 0x140262CA8 (RssRefreshPortPresence.c)
 * Callees:
 *     RssQueueBindingWorkItemUnderLock @ 0x1402652DC (RssQueueBindingWorkItemUnderLock.c)
 */

__int64 __fastcall RssCheckBindingUnderLock(__int64 a1)
{
  unsigned int i; // r8d
  int v2; // edx
  __int64 result; // rax

  for ( i = 0; ; ++i )
  {
    v2 = 0;
    if ( i >= *(_DWORD *)(a1 + 48) )
      break;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL * i + 8) + 128LL) & 2) != 0 )
    {
      v2 = 1;
      break;
    }
  }
  result = (*(_DWORD *)(a1 + 128) >> 6) & 1;
  if ( v2 != (_DWORD)result )
  {
    *(_DWORD *)(a1 + 128) = (v2 << 6) | *(_DWORD *)(a1 + 128) & 0xFFFFFFBF | 8;
    return RssQueueBindingWorkItemUnderLock(a1);
  }
  return result;
}
