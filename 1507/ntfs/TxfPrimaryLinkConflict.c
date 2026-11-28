/*
 * XREFs of TxfPrimaryLinkConflict @ 0x1C0048DF8
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 */

bool __fastcall TxfPrimaryLinkConflict(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4)
{
  return (a4[65] & 1) != 0
      && (*(_BYTE *)(a3 + 64) & 1) != 0
      && *(_WORD *)a3
      && (*(_WORD *)a3 != a4[64] || memcmp(a4 + 66, (const void *)(a2 + *(unsigned __int16 *)(a3 + 2)), 2LL * a4[64]));
}
