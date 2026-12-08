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

__int64 __fastcall MmIsVerifierApplicableToImage(__int64 a1)
{
  unsigned __int64 v1; // rsi
  __int64 v2; // rdx
  unsigned __int64 v3; // rdi
  int v4; // ebx
  unsigned __int8 CurrentIrql; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  PVOID *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( (MiFlags & 0x20000) != 0 )
  {
    return 0LL;
  }
  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(unsigned int *)(a1 + 64);
  v7 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( !KiNmiCallbackListHead )
  {
    return 0LL;
  }
  v3 = v1 + v2;
  v8 = 0LL;
  v4 = 0;
  while ( (unsigned int)KiEnumerateNmiSxCallback(&v8, &CurrentIrql, &v7) )
  {
    if ( v7 >= v1 && v7 < v3 )
    {
      v4 = 1;
    }
  }
  return v4 != 0 ? 0xC0000C0E : 0;
}
