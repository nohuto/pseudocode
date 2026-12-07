/*
 * XREFs of HalpMiscInitializeAmdSfs
 * Callers:
 *     HalpMiscInitSystem
 * Callees:
 *     HalMapIoSpace
 *     HalpAcpiGetTable
 *     HalpUnmapVirtualAddress
 *     MmAllocateContiguousNodeMemory
 *     MmFreeContiguousMemory
 *     PrExtControlOperations
 */

__int64 HalpMiscInitializeAmdSfs()
{
  char *Table; // rax
  char *v1; // rbx
  int v2; // ebx
  __int64 v3; // rax
  char *v4; // r8
  LARGE_INTEGER v5; // rcx
  char v6; // r10
  unsigned int i; // r9d
  _DWORD *v8; // rax
  unsigned __int64 v9; // rdi
  PVOID ContiguousNodeMemory; // rsi
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = 0LL;
  Table = HalpAcpiGetTable(0LL, 1414550337, 0LL, 0LL);
  v1 = Table;
  if ( Table )
  {
    if ( *((_DWORD *)Table + 1) < 0x34u )
    {
      return (unsigned int)-1072431089;
    }
    v3 = *(_QWORD *)(Table + 36);
    v4 = v1 + 52;
    v5.QuadPart = 0LL;
    v6 = 0;
    for ( i = 0; i < *((_DWORD *)v1 + 12) && !v6; ++i )
    {
      if ( !*(_WORD *)v4 )
      {
        if ( *((_WORD *)v4 + 1) >= 0x14u )
        {
          return (unsigned int)-1072431089;
        }
        v6 = 1;
        v5.QuadPart = v3 + *((unsigned int *)v4 + 2);
      }
      v4 += *((unsigned __int16 *)v4 + 1);
    }
    v8 = HalMapIoSpace(v5, 4uLL, MmNonCached);
    v9 = (unsigned __int64)v8;
    if ( !v8 )
    {
      return (unsigned int)-1073741670;
    }
    if ( (*v8 & 8) != 0 )
    {
      ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                               0x200000uLL,
                               0LL,
                               (PHYSICAL_ADDRESS)0x7FFFFFFFFFFFFFFFLL,
                               (PHYSICAL_ADDRESS)0x200000LL,
                               0x204u,
                               0x80000000);
      if ( !ContiguousNodeMemory )
      {
        v2 = -1073741670;
        goto LABEL_21;
      }
      *(_QWORD *)&v12 = *(_QWORD *)(v1 + 36);
      *((_QWORD *)&v12 + 1) = ContiguousNodeMemory;
      v2 = PrExtControlOperations(12, (__int64)&v12, 16LL);
      if ( v2 >= 0 )
      {
        qword_140E00D10 = (__int64)HalpLoadSfsUpdate;
        goto LABEL_21;
      }
      MmFreeContiguousMemory(ContiguousNodeMemory);
    }
    v2 = -1073741823;
LABEL_21:
    HalpUnmapVirtualAddress(v9, 1u, 0);
    return (unsigned int)v2;
  }
  return (unsigned int)-1073741275;
}
