/*
 * XREFs of MmIsVerifierApplicableToImage
 * Callers:
 *     MiReapplyImportOptimizationIsr
 *     MmApplyVerifierToRunningImage
 *     VfDriverApplyDifVerification
 *     VfDriverEnableVerifier
 * Callees:
 *     KiEnumerateNmiSxCallback
 */

__int64 __fastcall MmIsVerifierApplicableToImage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  int v7; // ebx
  unsigned __int8 CurrentIrql; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  PVOID *v11; // [rsp+50h] [rbp+18h] BYREF

  if ( (MiFlags & 0x20000) != 0 )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(unsigned int *)(a1 + 64);
  v10 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( !KiNmiCallbackListHead )
  {
    return 0LL;
  }
  v6 = v4 + v5;
  v11 = 0LL;
  v7 = 0;
  while ( (unsigned int)KiEnumerateNmiSxCallback(&v11, &CurrentIrql, &v10, a4) )
  {
    if ( v10 >= v4 && v10 < v6 )
    {
      v7 = 1;
    }
  }
  return v7 != 0 ? 0xC0000C0E : 0;
}
