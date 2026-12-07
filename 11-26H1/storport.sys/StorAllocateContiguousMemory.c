/*
 * XREFs of StorAllocateContiguousMemory
 * Callers:
 *     NvmeDumpGetAdditionalCrashDumpArea
 *     RaidDmaAllocateUncachedExtension
 *     StorPortGetAdditionalCrashDumpArea
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall StorAllocateContiguousMemory(
        __int64 *a1,
        unsigned int a2,
        PHYSICAL_ADDRESS a3,
        PHYSICAL_ADDRESS a4,
        PHYSICAL_ADDRESS BoundaryAddressMultiple,
        int a6,
        NODE_REQUIREMENT PreferredNode,
        PHYSICAL_ADDRESS *a8)
{
  __int64 v9; // rsi
  unsigned int v12; // r8d
  PHYSICAL_ADDRESS v13; // r9
  __int64 v14; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  PVOID ContiguousNodeMemory; // rax
  __int64 result; // rax
  PHYSICAL_ADDRESS *v18; // rcx
  PHYSICAL_ADDRESS v19; // [rsp+70h] [rbp+8h] BYREF
  PHYSICAL_ADDRESS v20; // [rsp+80h] [rbp+18h] BYREF
  PHYSICAL_ADDRESS v21; // [rsp+88h] [rbp+20h] BYREF

  v9 = *a1;
  v21 = a3;
  v19.QuadPart = 0LL;
  v20 = a4;
  if ( a6 )
  {
    v12 = -a6 & (a2 + a6 - 1);
    v13.QuadPart = v12;
  }
  else
  {
    v13 = BoundaryAddressMultiple;
    v12 = a2;
  }
  if ( !*((_BYTE *)a1 + 8) || *((_DWORD *)a1 + 7) != 3 )
  {
    ContiguousNodeMemory = MmAllocateContiguousNodeMemory(v12, a3, a4, v13, 4u, PreferredNode);
    v14 = (__int64)ContiguousNodeMemory;
    if ( ContiguousNodeMemory )
    {
      PhysicalAddress = MmGetPhysicalAddress(ContiguousNodeMemory);
      goto LABEL_11;
    }
    return 3221225495LL;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD, _QWORD, NODE_REQUIREMENT, PHYSICAL_ADDRESS *))(*(_QWORD *)(v9 + 8) + 272LL))(
          v9,
          &v21,
          &v20,
          v12,
          0,
          0LL,
          PreferredNode,
          &v19);
  if ( !v14 )
  {
    return 3221225495LL;
  }
  PhysicalAddress = v19;
LABEL_11:
  v18 = a8;
  a8[1] = PhysicalAddress;
  result = 0LL;
  v18->QuadPart = v14;
  v18[2].LowPart = a2;
  return result;
}
