/*
 * XREFs of HalpHvLpReadMcaStatusMsr
 * Callers:
 *     HalpHvEpReadMsr
 * Callees:
 *     HalpHvLpReadMultipleMsr
 *     HalpWheaGetBankFromMciStatusIndex
 */

char __fastcall HalpHvLpReadMcaStatusMsr(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  char v6; // si
  int BankFromMciStatusIndex; // eax
  void **v8; // r8
  unsigned int v9; // r10d
  __int64 v10; // rdi
  void *v11; // rbx

  v6 = 0;
  BankFromMciStatusIndex = HalpWheaGetBankFromMciStatusIndex((unsigned int)a2, a2, (__int64)a3);
  v10 = BankFromMciStatusIndex;
  if ( BankFromMciStatusIndex > -1 && BankFromMciStatusIndex < (unsigned int)HalpHvMcaBankCount )
  {
    v11 = *v8;
    if ( !*v8 )
    {
      v11 = (void *)(HalpHvMcaStatusCache + 8LL * HalpHvMcaBankCount * v9);
      if ( (int)HalpHvLpReadMultipleMsr(v9, HalpHvMcaBankCount, HalpHvMcaStatusMsrIndices, v11) < 0 )
      {
        return v6;
      }
      *a3 = v11;
    }
    v6 = 1;
    *a4 = *((_QWORD *)v11 + v10);
  }
  return v6;
}
