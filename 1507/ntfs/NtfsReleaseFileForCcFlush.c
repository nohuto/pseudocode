/*
 * XREFs of NtfsReleaseFileForCcFlush @ 0x1C0014540
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     TxfSynchronize @ 0x1C01B7C40 (TxfSynchronize.c)
 */

__int64 __fastcall NtfsReleaseFileForCcFlush(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rdx

  v1 = *(_QWORD **)(a1 + 24);
  if ( v1[2] )
  {
    v2 = v1[64];
    if ( !v2
      || !*(_QWORD *)(*(_QWORD *)(v2 + 64) + 24LL)
      || IoGetTopLevelIrp()
      || ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v1[21] + 104LL)) )
    {
      NtfsReleasePagingResourcePriv(a1, v1);
    }
    else
    {
      LOBYTE(v3) = 1;
      TxfSynchronize(v1, v3);
    }
    if ( IoGetTopLevelIrp() == (PIRP)3 )
      IoSetTopLevelIrp(0LL);
  }
  return 0LL;
}
