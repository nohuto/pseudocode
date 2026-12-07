/*
 * XREFs of NtfsPreWriteReturn
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     NtfsReleasePagingResourcePriv
 *     TxfDereferenceTxfVscb
 */

void __fastcall NtfsPreWriteReturn(__int64 a1, __int64 a2, volatile signed __int32 *a3, _BYTE *a4)
{
  if ( (*a4 & 0x10) != 0 )
  {
    NtfsReleasePagingResourcePriv(a1, a2);
  }
  if ( a3 )
  {
    TxfDereferenceTxfVscb(a3, 0, (__int64)a3, 0);
  }
}
