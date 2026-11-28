/*
 * XREFs of NtfsGetNextParentLcb @ 0x1C0014690
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C0090CA4 (NtfsAcquireParentForSystemFile.c)
 *     NtfsNavigateDownLcb @ 0x1C0092220 (NtfsNavigateDownLcb.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsGetNextScb @ 0x1C00DA3A4 (NtfsGetNextScb.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C018E2C0 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E0300 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetNextParentLcb(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rdx

  v2 = (_QWORD *)(a1 + 40);
  if ( (_QWORD *)*v2 == v2 )
    return 0LL;
  do
  {
    if ( a2 )
    {
      v3 = *(_QWORD **)(a2 + 48);
      if ( v3 == v2 )
        return 0LL;
      a2 = (__int64)(v3 - 6);
    }
    else
    {
      a2 = *v2 - 48LL;
    }
  }
  while ( (*(_DWORD *)(a2 + 4) & 2) != 0 );
  return a2;
}
