/*
 * XREFs of MiDereferenceAccelerator
 * Callers:
 *     MiAllocateAcceleratorDescriptor
 *     MiDeleteAcceleratorDescriptor
 *     MiRevertThreadAffinity
 *     MiSoloZeroHugeRange
 *     MiZeroLargePage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiUnlinkAccelerator
 */

void __fastcall MiDereferenceAccelerator(__int64 a1)
{
  KIRQL v2; // di
  bool v3; // zf
  __int64 *v4; // rax

  if ( KeGetCurrentIrql() == 2 )
  {
    v2 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E368F0);
  }
  else
  {
    v2 = ExAcquireSpinLockExclusive(&dword_140E368F0);
  }
  v3 = (*(_DWORD *)(a1 + 48))-- == 1;
  if ( v3 && (*(_DWORD *)(a1 + 52) & 1) != 0 )
  {
    MiUnlinkAccelerator((__int64 *)a1);
    v4 = (__int64 *)qword_140E368D0;
    if ( *(PVOID **)qword_140E368D0 != &qword_140E368C8 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a1 = &qword_140E368C8;
    *(_QWORD *)(a1 + 8) = v4;
    *v4 = a1;
    qword_140E368D0 = a1;
  }
  if ( v2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E368F0);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E368F0, v2);
  }
}
