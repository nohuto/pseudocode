/*
 * XREFs of MiCreateAcceleratorDescriptor
 * Callers:
 *     MiAllocateAcceleratorDescriptor
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiInitializeAcceleratorDescriptor
 */

void *__fastcall MiCreateAcceleratorDescriptor(__int64 a1)
{
  _QWORD *PoolMm; // rax
  void *v3; // rbx

  PoolMm = ExAllocatePoolMm(64LL, *(_QWORD *)(a1 + 32) + 32LL, 1817143629LL, *(_DWORD *)(a1 + 24) | 0x80000000);
  v3 = PoolMm;
  if ( !PoolMm )
  {
    return 0LL;
  }
  if ( !MiInitializeAcceleratorDescriptor(a1, PoolMm) )
  {
    ExFreePoolWithTag(v3, 0);
    return 0LL;
  }
  return v3;
}
