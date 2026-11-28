/*
 * XREFs of NtfsPreWriteReturn @ 0x1C004A918
 * Callers:
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 */

void __fastcall NtfsPreWriteReturn(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  if ( (*a4 & 0x40) != 0 )
    NtfsReleasePagingResourcePriv(a1, a2);
  if ( a3 )
    TxfDereferenceTxfVscb(a3);
}
