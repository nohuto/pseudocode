/*
 * XREFs of StorpAllocateContiguousMemorySpecifyCacheNodeEx
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     RaidLogAllocationFailure
 */

__int64 StorpAllocateContiguousMemorySpecifyCacheNodeEx(__int64 a1, SIZE_T a2, ...)
{
  ULONG Protect; // r9d
  unsigned int v3; // ebx
  PVOID Pool2; // rdi
  __int64 *v5; // rsi
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  void *v8; // rsi
  __int64 v9; // rax
  PHYSICAL_ADDRESS v10; // [rsp+70h] [rbp+18h] BYREF
  va_list va; // [rsp+70h] [rbp+18h]
  PHYSICAL_ADDRESS v12; // [rsp+78h] [rbp+20h] BYREF
  va_list va1; // [rsp+78h] [rbp+20h]
  PHYSICAL_ADDRESS BoundaryAddressMultiple; // [rsp+80h] [rbp+28h]
  __int64 v15; // [rsp+88h] [rbp+30h]
  __int64 PreferredNode; // [rsp+90h] [rbp+38h]
  __int64 *v17; // [rsp+98h] [rbp+40h]
  PHYSICAL_ADDRESS *v18; // [rsp+A0h] [rbp+48h]
  va_list va2; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v10.QuadPart = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12.QuadPart = va_arg(va2, _QWORD);
  BoundaryAddressMultiple.QuadPart = va_arg(va2, _QWORD);
  v15 = va_arg(va2, _QWORD);
  PreferredNode = va_arg(va2, _QWORD);
  v17 = va_arg(va2, __int64 *);
  v18 = va_arg(va2, PHYSICAL_ADDRESS *);
  Protect = 4;
  if ( (_DWORD)v15 != 1 )
  {
    Protect = 516;
    if ( (_DWORD)v15 == 2 )
    {
      Protect = 1028;
    }
  }
  v3 = 0;
  if ( *(_DWORD *)a1 == 1094997074 )
  {
    if ( *(_BYTE *)(a1 + 904) && *(_DWORD *)(a1 + 924) == 3 )
    {
LABEL_16:
      v9 = (*(__int64 (__fastcall **)(_QWORD, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD, _QWORD, _DWORD, PHYSICAL_ADDRESS *))(*(_QWORD *)(*(_QWORD *)(a1 + 896) + 8LL) + 272LL))(
             *(_QWORD *)(a1 + 896),
             (PHYSICAL_ADDRESS *)va,
             (PHYSICAL_ADDRESS *)va1,
             (unsigned int)a2,
             0,
             0LL,
             PreferredNode,
             v18);
      v5 = v17;
      *v17 = v9;
      goto LABEL_9;
    }
  }
  else if ( *(_DWORD *)a1 == 1314275652 && *(_BYTE *)(a1 + 1168) && *(_DWORD *)(a1 + 1188) == 3 )
  {
    goto LABEL_16;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 608) + 184LL) & 0x2000) != 0 && a2 <= 0x1000 )
  {
    v8 = *(void **)(a1 + 8);
    Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x1000uLL, 'EAaR');
    if ( !Pool2 && v8 )
    {
      RaidLogAllocationFailure(v8, 72LL, 4096LL, 1161912658, 0x80000000);
    }
  }
  else
  {
    Pool2 = MmAllocateContiguousNodeMemory(a2, v10, v12, BoundaryAddressMultiple, Protect, PreferredNode);
  }
  v5 = v17;
  *v17 = (__int64)Pool2;
  if ( Pool2 )
  {
    PhysicalAddress = MmGetPhysicalAddress(Pool2);
    *v18 = PhysicalAddress;
  }
LABEL_9:
  if ( !*v5 )
  {
    return (unsigned int)-1056964605;
  }
  return v3;
}
