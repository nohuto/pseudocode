/*
 * XREFs of MiInsertVadEvent
 * Callers:
 *     MiAddSecureEntry
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocateVad
 *     MiApplyImageHotPatchRequest
 *     MiCreateVadEvent
 *     MiHandleInsertedImageVad
 *     MiInitializeDataVad
 *     MiInitializeImageVad
 *     MiWaitForVadDeletion
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     MiWriteVadFlags
 */

void __fastcall MiInsertVadEvent(__int64 a1, __int64 a2, int a3)
{
  KIRQL v5; // di

  if ( a3 )
  {
    v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 64));
  }
  else
  {
    v5 = 17;
  }
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFF0uLL;
  *(_QWORD *)(a1 + 56) = a2 | *(_QWORD *)(a1 + 56) & 0xFLL;
  if ( *(_WORD *)(a2 + 8) == 2 )
  {
    MiWriteVadFlags(a1, 1, 1);
  }
  if ( v5 != 17 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 64), v5);
  }
}
