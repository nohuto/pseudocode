/*
 * XREFs of HalpDmaAllocateContiguousMemory
 * Callers:
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaGrowContiguousMapBuffers
 * Callees:
 *     MmAllocateContiguousNodeMemory
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HalpDmaAllocateContiguousMemory(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        PHYSICAL_ADDRESS *a4,
        _QWORD *a5)
{
  PHYSICAL_ADDRESS v5; // rsi
  SIZE_T v6; // r13
  unsigned int v7; // ebp
  PHYSICAL_ADDRESS v8; // rbx
  char v9; // r15
  PHYSICAL_ADDRESS v10; // rdi
  char i; // r14
  PVOID ContiguousNodeMemory; // rax
  PVOID v13; // r12
  PHYSICAL_ADDRESS PhysicalAddress; // rax

  v5 = *(PHYSICAL_ADDRESS *)(a1 + 144);
  v6 = (unsigned __int64)a2 << 12;
  v7 = a2;
  if ( *(_BYTE *)(a1 + 153) || a2 > 0x10 )
  {
    v8.QuadPart = 0LL;
  }
  else
  {
    v8.QuadPart = 0x10000LL;
  }
  v9 = 0;
  while ( 2 )
  {
    if ( v5.LowPart == -1 )
    {
      v10.QuadPart = 0x1000000LL;
    }
    else
    {
      v10.QuadPart = 0LL;
    }
    for ( i = 0; ; i = 1 )
    {
      ContiguousNodeMemory = MmAllocateContiguousNodeMemory(v6, v10, v5, v8, 4u, 0x80000000);
      v13 = ContiguousNodeMemory;
      if ( ContiguousNodeMemory )
      {
        PhysicalAddress = MmGetPhysicalAddress(ContiguousNodeMemory);
        *a3 = v13;
        *a4 = PhysicalAddress;
        goto LABEL_19;
      }
      if ( i || !v10.QuadPart )
      {
        break;
      }
      v10.QuadPart = 0LL;
    }
    if ( !v9 && v8.QuadPart )
    {
      v9 = 1;
      v8.QuadPart = 0LL;
      continue;
    }
    break;
  }
  v7 = 0;
LABEL_19:
  *a5 = 0LL;
  return v7;
}
