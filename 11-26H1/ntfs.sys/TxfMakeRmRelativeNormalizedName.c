/*
 * XREFs of TxfMakeRmRelativeNormalizedName
 * Callers:
 *     TxfAddFileIdentityToLogRec
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfCompareNameForTxfLogging
 *     TxfComputeFileIdentityLength
 *     TxfWriteMoveAttrLogRecord
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall TxfMakeRmRelativeNormalizedName(__int64 a1, __int16 *a2, __int64 a3)
{
  unsigned __int16 result; // ax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r9
  unsigned __int16 v8; // cx

  result = *a2;
  if ( a1 == *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6248LL) )
  {
    v4 = 2LL;
    result -= 2;
    *(_WORD *)a3 = result;
    *(_WORD *)(a3 + 2) = result;
    v5 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 96);
    v8 = *(_WORD *)(v7 + 656);
    if ( result <= v8 )
    {
      v6 = 0LL;
      *(_DWORD *)a3 = 0;
      goto LABEL_4;
    }
    result = result - v8 - 2;
    *(_WORD *)a3 = result;
    *(_WORD *)(a3 + 2) = result;
    v4 = *(unsigned __int16 *)(v7 + 656);
    v5 = *((_QWORD *)a2 + 1) + 2LL;
  }
  v6 = v4 + v5;
LABEL_4:
  *(_QWORD *)(a3 + 8) = v6;
  return result;
}
