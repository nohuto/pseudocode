/*
 * XREFs of CmpRollbackTransactionArray
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpParseKey
 *     CmpSetKeySecurity
 *     CmSetValueKey
 * Callees:
 *     CmpRetryBackOff
 *     CmpRollbackLightWeightTransaction
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     TmRollbackEnlistment
 */

__int64 __fastcall CmpRollbackTransactionArray(unsigned int a1, _QWORD *a2, __int64 a3, _DWORD *a4)
{
  int v4; // ebx
  __int64 v5; // rbp
  __int64 v10; // rsi
  void *v11; // rsi
  int v12; // eax
  int v13; // edi

  v4 = 0;
  v5 = 0LL;
  if ( a1 )
  {
    do
    {
      v10 = a2[v5];
      if ( (v10 & 1) != 0 )
      {
        v11 = (void *)(v10 & 0xFFFFFFFFFFFFFFFEuLL);
        v12 = CmpRollbackLightWeightTransaction((__int64)v11);
      }
      else
      {
        v12 = TmRollbackEnlistment((PKENLISTMENT)a2[v5], 0LL);
        v11 = (void *)a2[v5];
      }
      v13 = v12;
      ObfDereferenceObject(v11);
      if ( v13 < 0 && v4 >= 0 && (((v13 + 1072103405) & 0xFFFFFFFC) != 0 || v13 == -1072103404) )
      {
        v4 = v13;
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < a1 );
    ExFreePoolWithTag(a2, '64MC');
  }
  CmpRetryBackOff(a4);
  return (unsigned int)v4;
}
