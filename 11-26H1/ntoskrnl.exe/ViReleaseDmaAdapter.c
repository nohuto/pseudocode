/*
 * XREFs of ViReleaseDmaAdapter
 * Callers:
 *     VfHalDeleteDevice
 *     VfPutDmaAdapter
 *     VfReleaseInactiveDmaAdapter
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     MmFreeContiguousMemory
 *     ObfDereferenceObject
 *     VfReportIssueWithOptions
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 */

void __fastcall ViReleaseDmaAdapter(ULONG_PTR a1)
{
  void *RealDmaAdapter; // rbp
  KIRQL v3; // al
  _QWORD *v4; // rsi
  __int64 i; // rbx
  void *v6; // rcx
  LONG_PTR v7; // rax
  ULONG_PTR v8; // rbx

  RealDmaAdapter = (void *)ViGetRealDmaAdapter(a1 + 16);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  v4 = *(_QWORD **)(a1 + 296);
  *(_QWORD *)(a1 + 296) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 312), v3);
  if ( v4 )
  {
    for ( i = 0LL; i != 32; ++i )
    {
      v6 = (void *)v4[i];
      if ( v6 )
      {
        MmFreeContiguousMemory(v6);
      }
    }
    ExFreePoolWithTag(v4, 0);
  }
  v7 = ObfDereferenceObject(RealDmaAdapter);
  v8 = v7;
  if ( *(int *)(a1 + 76) > 0 && v7 && (v7 != 1 || !*(_BYTE *)(a1 + 74)) )
  {
    ViHalPreprocessOptions(
      byte_140E0EB70,
      "Too many outstanding reference counts (%x) for adapter %p",
      17LL,
      v7,
      (__int64)RealDmaAdapter,
      a1);
    VfReportIssueWithOptions(0xE6u, 0x11uLL, v8, (ULONG_PTR)RealDmaAdapter, a1, byte_140E0EB70);
  }
  ExFreePoolWithTag((PVOID)a1, 0);
}
