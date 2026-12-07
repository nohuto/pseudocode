/*
 * XREFs of NtfsReleasePagingRefCount
 * Callers:
 *     NtfsAcquirePagingShared
 *     NtfsCommonWrite
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingRefCount(_DWORD *a1, __int64 a2)
{
  if ( a1 )
  {
    *a1 &= ~0x10000u;
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(a2 + 384)) == 0x80000000
    && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 384), 0, 0x80000000) == 0x80000000 )
  {
    ExReleaseResourceForThreadLite((PERESOURCE)(a2 + 280), (a2 + 280) | 3);
  }
}
