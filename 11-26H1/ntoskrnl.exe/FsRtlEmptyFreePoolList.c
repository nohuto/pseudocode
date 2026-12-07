/*
 * XREFs of FsRtlEmptyFreePoolList
 * Callers:
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlDeleteKeyFromTunnelCache
 *     FsRtlFindInTunnelCacheEx
 * Callees:
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 */

_QWORD *__fastcall FsRtlEmptyFreePoolList(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v3; // rdx
  _QWORD *v4; // r8
  _QWORD *v5; // rcx

  while ( 1 )
  {
    result = (_QWORD *)*a1;
    if ( (_QWORD *)*a1 == a1 )
    {
      break;
    }
    v3 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result || (v4 = (_QWORD *)result[1], (_QWORD *)*v4 != result) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    v5 = result - 3;
    *(_QWORD *)(v3 + 8) = v4;
    if ( (result[4] & 1) != 0 )
    {
      ExFreePoolWithTag(v5, 0);
    }
    else
    {
      ExFreeToPagedLookasideList(&TunnelLookasideList, v5);
    }
  }
  return result;
}
