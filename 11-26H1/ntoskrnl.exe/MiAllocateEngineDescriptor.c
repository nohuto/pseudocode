/*
 * XREFs of MiAllocateEngineDescriptor
 * Callers:
 *     MiComputeCacheAttributeSpeeds
 *     MiTryZeroMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiAllocateAcceleratorDescriptor
 *     MiDeleteAcceleratorDescriptor
 */

__int64 __fastcall MiAllocateEngineDescriptor(__int64 a1)
{
  _QWORD **v2; // rdi
  LONG *v3; // rcx
  KIRQL v4; // bp
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  LONG *v7; // rcx
  _QWORD *AcceleratorDescriptor; // rax

  v2 = (_QWORD **)(a1 + 72);
  while ( 1 )
  {
    v3 = (LONG *)(*(_QWORD *)(a1 + 184) + 14200LL);
    if ( KeGetCurrentIrql() == 2 )
    {
      v4 = 2;
      ExAcquireSpinLockExclusiveAtDpcLevel(v3);
    }
    else
    {
      v4 = ExAcquireSpinLockExclusive(v3);
    }
    v5 = *v2;
    if ( *v2 == v2 )
    {
      v5 = 0LL;
    }
    else
    {
      if ( (_QWORD **)v5[1] != v2 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
      {
        __fastfail(3u);
      }
      *v2 = v6;
      v6[1] = v2;
    }
    v7 = (LONG *)(*(_QWORD *)(a1 + 184) + 14200LL);
    if ( v4 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v7);
    }
    else
    {
      ExReleaseSpinLockExclusive(v7, v4);
    }
    if ( !v5 )
    {
      break;
    }
    if ( (*(_DWORD *)(v5[2] + 52LL) & 1) == 0 && !byte_140E368C4 )
    {
      return (__int64)(v5 + 4);
    }
    MiDeleteAcceleratorDescriptor((__int64)(v5 + 4));
  }
  AcceleratorDescriptor = MiAllocateAcceleratorDescriptor(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 56LL));
  return (unsigned __int64)(AcceleratorDescriptor + 4) & -(__int64)(AcceleratorDescriptor != 0LL);
}
