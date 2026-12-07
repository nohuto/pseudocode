/*
 * XREFs of IopGetPhysicalMemoryBlock
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 *     IopLoadCrashdumpDriver
 *     IoUpdateDumpPhysicalRanges
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MmGetPhysicalMemoryRanges
 *     RtlULongLongToULong
 */

_QWORD *IopGetPhysicalMemoryBlock()
{
  _QWORD *v0; // rdi
  PPHYSICAL_MEMORY_RANGE PhysicalMemoryRanges; // rax
  PPHYSICAL_MEMORY_RANGE v2; // rbx
  unsigned int v3; // esi
  __int64 v4; // rbp
  __int64 v5; // rax
  ULONGLONG v6; // rcx
  _QWORD *Pool2; // rax
  unsigned int v8; // ecx
  __int64 v9; // rdx
  ULONG pulResult; // [rsp+50h] [rbp+8h] BYREF

  pulResult = 0;
  v0 = 0LL;
  PhysicalMemoryRanges = MmGetPhysicalMemoryRanges();
  v2 = PhysicalMemoryRanges;
  if ( !PhysicalMemoryRanges )
  {
    return v0;
  }
  v3 = 0;
  v4 = 0LL;
  if ( PhysicalMemoryRanges->NumberOfBytes.QuadPart )
  {
    do
    {
      v5 = v3++;
      v4 += (unsigned __int64)v2[v5].NumberOfBytes.QuadPart >> 12;
      v6 = v3;
    }
    while ( v2[v6].NumberOfBytes.QuadPart );
    if ( v3 )
    {
      if ( RtlULongLongToULong(v6 * 16, &pulResult) >= 0 && pulResult + 32 >= pulResult )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, pulResult + 32, 'pmDC');
        v0 = Pool2;
        if ( Pool2 )
        {
          v8 = 0;
          *(_DWORD *)Pool2 = v3;
          Pool2[1] = v4;
          do
          {
            v9 = v8++;
            v9 *= 2LL;
            Pool2[v9 + 2] = (unsigned __int64)*(&v2->BaseAddress.QuadPart + v9) >> 12;
            Pool2[v9 + 3] = (unsigned __int64)*(&v2->NumberOfBytes.QuadPart + v9) >> 12;
          }
          while ( v8 < v3 );
          ExFreePoolWithTag(v2, 0);
          return v0;
        }
      }
    }
  }
  ExFreePoolWithTag(v2, 0);
  return 0LL;
}
