/*
 * XREFs of MiDecommitRemoveEnclavePageForce
 * Callers:
 *     MiDecommitHardwareEnclavePages
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeCreateEnclaveMetadataPage
 *     KeOutPageEnclavePage
 *     KeRemoveEnclavePage
 *     MiDeleteEnclavePage
 *     MiGetExceptionInfo
 */

__int64 __fastcall MiDecommitRemoveEnclavePageForce(__int64 *a1, unsigned __int64 a2)
{
  int v3; // ebx
  __int64 v6; // [rsp+70h] [rbp+18h]

  v6 = *a1;
  do
  {
    ExAcquireSpinLockSharedAtDpcLevel(&SpinLock);
    v3 = KeOutPageEnclavePage(a1[9], *(_QWORD *)(v6 + 96), a1[2]);
    ExReleaseSpinLockSharedFromDpcLevel(&SpinLock);
  }
  while ( v3 == -1073741802 );
  if ( v3 < 0 )
  {
    KeBugCheckEx(0x1Au, 0x51602uLL, a1[9], v3, 0LL);
  }
  return MiDeleteEnclavePage(a2, 1);
}
