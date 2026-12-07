/*
 * XREFs of IommuHvInitializeSvmLibrary
 * Callers:
 *     IommupHvInitializeLibrary
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpInterruptSetIdtEntry
 *     MmAllocateContiguousNodeMemory
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 */

__int64 __fastcall IommuHvInitializeSvmLibrary(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v2; // r9
  _QWORD *Pool2; // r14
  unsigned int v5; // r15d
  int v6; // r12d
  unsigned __int64 v7; // r12
  char *ContiguousNodeMemory; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  unsigned int i; // ebx
  unsigned int j; // ebx
  void *v12; // rcx
  unsigned int v13; // edx
  unsigned __int64 v14; // rax
  ULONG Protect[2]; // [rsp+20h] [rbp-48h]

  v1 = *(_DWORD *)(a1 + 12);
  if ( !v1 )
  {
    v1 = 1;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v1 << 6, 'IlaH');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    if ( v5 >= v1 )
    {
      v13 = 0;
      IommupHvSvmEnabled = 1;
      IommupHvPageRequestQueueCount = v1;
      IommupHvPageRequestQueues = (__int64)Pool2;
      do
      {
        v14 = (unsigned __int64)v13++ << 6;
        *(_QWORD *)((char *)Pool2 + v14 + 24) = 0LL;
        *(_QWORD *)((char *)Pool2 + v14 + 32) = 0LL;
        *(_DWORD *)((char *)Pool2 + v14 + 40) = 0;
        *(_QWORD *)((char *)Pool2 + v14 + 48) = IommupHvGetPageFault;
        *(_QWORD *)((char *)Pool2 + v14 + 56) = 0LL;
      }
      while ( v13 < v1 );
      HalpInterruptSetIdtEntry(
        0xCEu,
        (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))IommupHvInterruptRoutine,
        12,
        v2,
        -1LL);
      return (unsigned int)v6;
    }
    v7 = (unsigned __int64)v5 << 6;
    *(_DWORD *)((char *)Pool2 + v7) = v5;
    ContiguousNodeMemory = (char *)MmAllocateContiguousNodeMemory(
                                     0x2000uLL,
                                     0LL,
                                     (PHYSICAL_ADDRESS)-1LL,
                                     0LL,
                                     4u,
                                     0x80000000);
    *(_QWORD *)((char *)Pool2 + v7 + 8) = ContiguousNodeMemory;
    if ( !ContiguousNodeMemory )
    {
      break;
    }
    *(_QWORD *)((char *)Pool2 + v7 + 16) = ContiguousNodeMemory + 4096;
    PhysicalAddress = MmGetPhysicalAddress(ContiguousNodeMemory);
    Protect[0] = 0;
    v6 = guard_dispatch_icall_no_overrides(v5, 128LL, PhysicalAddress.QuadPart, 206LL, *(_QWORD *)Protect);
    if ( v6 < 0 )
    {
      goto LABEL_11;
    }
    ++v5;
  }
  v6 = -1073741670;
LABEL_11:
  for ( i = 0; i < v5; ++i )
  {
    guard_dispatch_icall_no_overrides(i);
  }
  for ( j = 0; j < v1; ++j )
  {
    v12 = (void *)Pool2[8 * (unsigned __int64)j + 1];
    if ( v12 )
    {
      MmFreeContiguousMemory(v12);
    }
  }
  ExFreePoolWithTag(Pool2, 'IlaH');
  return (unsigned int)v6;
}
