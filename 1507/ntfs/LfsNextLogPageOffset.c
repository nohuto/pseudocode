/*
 * XREFs of LfsNextLogPageOffset @ 0x1C0103DD0
 * Callers:
 *     LfsCopyReadLogRecord @ 0x1C0103BF0 (LfsCopyReadLogRecord.c)
 *     LfsFindLastLsn @ 0x1C0122230 (LfsFindLastLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C0123E34 (LfsUpdateLfcbFromRestart.c)
 *     LfsLsnFinalOffset @ 0x1C0124044 (LfsLsnFinalOffset.c)
 *     LfsFindNextLsn @ 0x1C01E5300 (LfsFindNextLsn.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall LfsNextLogPageOffset(__int64 a1, __int64 a2, signed __int64 *a3, _BYTE *a4)
{
  signed __int64 result; // rax
  signed __int64 v5; // r10

  result = *(unsigned int *)(a1 + 48);
  v5 = ((result | 0xFFFFFFFF00000000uLL) & a2) + *(unsigned int *)(a1 + 40);
  *a3 = v5;
  if ( v5 >= *(_QWORD *)(a1 + 32) )
  {
    result = *(_QWORD *)(a1 + 56);
    *a3 = result;
    *a4 = 1;
  }
  else
  {
    *a4 = 0;
  }
  return result;
}
