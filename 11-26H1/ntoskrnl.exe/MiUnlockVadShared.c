/*
 * XREFs of MiUnlockVadShared
 * Callers:
 *     MiHotPatchProcess
 *     MiObtainReferencedVadEx
 *     MiReferenceCfgVad
 *     MiUnlockAndDereferenceVadShared
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmIsFileMapped
 *     NtAreMappedFilesTheSame
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall MiUnlockVadShared(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  __int64 result; // rax

  v2 = a2 + 40;
  *(_DWORD *)(a1 + 1448) &= ~0x4000u;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 40), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(a2 + 40);
  }
  result = KeAbPostRelease(v2);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF && *(_QWORD *)(a1 + 152) != a1 + 152 )
  {
    return KiCheckForKernelApcDelivery();
  }
  return result;
}
