/*
 * XREFs of MiFreeHardwareDescriptor
 * Callers:
 *     MiComputeCacheAttributeSpeeds
 *     MiZeroThreadStopZeroing
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDeleteAcceleratorDescriptor
 */

void __fastcall MiFreeHardwareDescriptor(__int64 a1, __int64 a2)
{
  LONG *v4; // rcx
  KIRQL v5; // si
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  LONG *v8; // rcx

  v4 = (LONG *)(*(_QWORD *)(a1 + 184) + 14200LL);
  if ( KeGetCurrentIrql() == 2 )
  {
    v5 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v4);
  }
  else
  {
    v5 = ExAcquireSpinLockExclusive(v4);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 - 16) + 52LL) & 1) == 0 && !byte_140E368C4 )
  {
    v6 = *(_QWORD **)(a1 + 80);
    if ( *v6 != a1 + 72 )
    {
      __fastfail(3u);
    }
    v7 = (_QWORD *)(a2 - 32);
    *(_QWORD *)(a2 - 24) = v6;
    *v7 = a1 + 72;
    a2 = 0LL;
    *v6 = v7;
    *(_QWORD *)(a1 + 80) = v7;
  }
  v8 = (LONG *)(*(_QWORD *)(a1 + 184) + 14200LL);
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v8);
  }
  else
  {
    ExReleaseSpinLockExclusive(v8, v5);
  }
  if ( a2 )
  {
    MiDeleteAcceleratorDescriptor(a2);
  }
}
