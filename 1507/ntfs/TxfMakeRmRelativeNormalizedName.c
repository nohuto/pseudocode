/*
 * XREFs of TxfMakeRmRelativeNormalizedName @ 0x1C00416EC
 * Callers:
 *     TxfComputeFileIdentityLength @ 0x1C0048078 (TxfComputeFileIdentityLength.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C01AA6F4 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfCompareNameForTxfLogging @ 0x1C01AC790 (TxfCompareNameForTxfLogging.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01C71BC (TxfAddFileIdentityToLogRec.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfMakeRmRelativeNormalizedName(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned __int16 v4; // ax
  __int16 v5; // cx
  __int64 result; // rax
  __int16 v7; // ax

  if ( a1 == *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6312LL) )
  {
    v7 = *(_WORD *)a2 - 2;
    *(_WORD *)a3 = v7;
    *(_WORD *)(a3 + 2) = v7;
    result = *(_QWORD *)(a2 + 8) + 2LL;
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 96);
    v4 = *(_WORD *)(v3 + 632);
    if ( *(_WORD *)a2 > v4 )
    {
      v5 = *(_WORD *)a2 - v4 - 2;
      *(_WORD *)a3 = v5;
      *(_WORD *)(a3 + 2) = v5;
      result = *(_QWORD *)(a2 + 8) + 2LL;
      *(_QWORD *)(a3 + 8) = result + *(unsigned __int16 *)(v3 + 632);
      return result;
    }
    result = 0LL;
    *(_DWORD *)a3 = 0;
  }
  *(_QWORD *)(a3 + 8) = result;
  return result;
}
