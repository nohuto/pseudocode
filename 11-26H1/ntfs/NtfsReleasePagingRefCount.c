/*
 * XREFs of NtfsReleasePagingRefCount @ 0x140041618
 * Callers:
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingRefCount(_DWORD *a1, __int64 a2)
{
  if ( a1 )
    *a1 &= ~0x10000u;
  if ( _InterlockedDecrement((volatile signed __int32 *)(a2 + 384)) == 0x80000000
    && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 384), 0, 0x80000000) == 0x80000000 )
  {
    ExReleaseResourceForThreadLite((PERESOURCE)(a2 + 280), (a2 + 280) | 3);
  }
}
