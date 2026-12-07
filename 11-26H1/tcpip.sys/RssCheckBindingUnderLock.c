/*
 * XREFs of RssCheckBindingUnderLock
 * Callers:
 *     RssCheckAllBindings
 *     RssRefreshPortPresence
 * Callees:
 *     RssQueueBindingWorkItemUnderLock
 */

__int64 __fastcall RssCheckBindingUnderLock(__int64 a1)
{
  unsigned int i; // r8d
  int v2; // edx
  __int64 result; // rax
  __int64 v4; // rdx

  for ( i = 0; ; ++i )
  {
    v2 = 0;
    if ( i >= *(_DWORD *)(a1 + 48) )
    {
      break;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL * i + 8) + 128LL) & 2) != 0 )
    {
      v2 = 1;
      break;
    }
  }
  result = (*(_DWORD *)(a1 + 128) >> 6) & 1;
  if ( v2 != (_DWORD)result )
  {
    v4 = (unsigned int)(v2 << 6);
    *(_DWORD *)(a1 + 128) = v4 | *(_DWORD *)(a1 + 128) & 0xFFFFFFBF | 8;
    return RssQueueBindingWorkItemUnderLock(a1, v4);
  }
  return result;
}
