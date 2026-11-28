/*
 * XREFs of NtfsReleasePaging @ 0x14001BB70
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePaging(__int64 a1, _DWORD *a2, __int64 a3, char a4)
{
  __int64 v4; // rcx

  if ( a4 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 104LL);
    if ( a2 )
      *a2 &= ~0x10000u;
    if ( _InterlockedDecrement((volatile signed __int32 *)(v4 + 384)) == 0x80000000
      && _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 384), 0, 0x80000000) == 0x80000000 )
    {
      ExReleaseResourceForThreadLite((PERESOURCE)(v4 + 280), (v4 + 280) | 3);
    }
  }
  else
  {
    if ( *(_WORD *)a3 != 1794 )
      a3 = *(_QWORD *)(a3 + 184);
    ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
  }
}
