/*
 * XREFs of NvmeAllocateContiguousMemorySpecifyCacheNodeEx
 * Callers:
 *     NvmeAllocateDmaBuffer
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     IsDmarEnabled
 *     RaidAllocatePool
 */

__int64 NvmeAllocateContiguousMemorySpecifyCacheNodeEx(__int64 a1, SIZE_T a2, ...)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  __int64 v5; // rcx
  ULONG Protect; // r8d
  PHYSICAL_ADDRESS v7; // r10
  PHYSICAL_ADDRESS v8; // r11
  __int64 v9; // rax
  __int64 *v10; // rbx
  PVOID Pool; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF
  va_list va; // [rsp+70h] [rbp+18h]
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF
  va_list va1; // [rsp+78h] [rbp+20h]
  PHYSICAL_ADDRESS BoundaryAddressMultiple; // [rsp+80h] [rbp+28h]
  __int64 v19; // [rsp+88h] [rbp+30h]
  __int64 PreferredNode; // [rsp+90h] [rbp+38h]
  __int64 *v21; // [rsp+98h] [rbp+40h]
  PHYSICAL_ADDRESS *v22; // [rsp+A0h] [rbp+48h]
  va_list va2; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  BoundaryAddressMultiple.QuadPart = va_arg(va2, _QWORD);
  v19 = va_arg(va2, _QWORD);
  PreferredNode = va_arg(va2, _QWORD);
  v21 = va_arg(va2, __int64 *);
  v22 = va_arg(va2, PHYSICAL_ADDRESS *);
  v2 = *(_QWORD *)(a1 + 1160);
  v3 = 4LL;
  if ( (_DWORD)v19 != 1 )
  {
    v3 = 516LL;
    if ( (_DWORD)v19 == 2 )
    {
      v3 = 1028LL;
    }
  }
  if ( IsDmarEnabled(a1, a2, v3) )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, _QWORD, _DWORD, _QWORD, _DWORD, PHYSICAL_ADDRESS *))(*(_QWORD *)(v2 + 8) + 272LL))(
           v2,
           (__int64 *)va,
           (__int64 *)va1,
           (unsigned int)a2,
           0,
           0LL,
           PreferredNode,
           v22);
    v10 = v21;
    *v21 = v9;
  }
  else
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v5 + 400) + 184LL) & 0x2000) != 0 && a2 <= 0x1000 )
    {
      Pool = RaidAllocatePool(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x1000uLL, 0x45416152u, *(void **)(v5 + 8));
    }
    else
    {
      Pool = MmAllocateContiguousNodeMemory(a2, v8, v7, BoundaryAddressMultiple, Protect, PreferredNode);
    }
    v10 = v21;
    *v21 = (__int64)Pool;
    if ( Pool )
    {
      PhysicalAddress = MmGetPhysicalAddress(Pool);
      *v22 = PhysicalAddress;
    }
  }
  return *v10 == 0 ? 0xC1000003 : 0;
}
