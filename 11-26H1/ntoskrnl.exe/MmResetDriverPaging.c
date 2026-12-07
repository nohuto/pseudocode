/*
 * XREFs of MmResetDriverPaging
 * Callers:
 *     DifMmResetDriverPagingWrapper
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiCancelPhase0Locking
 *     MiGetPteAddress
 *     MiLockCode
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MmImageSectionPagable
 *     MmUnlockLoadedDataTableEntry
 *     RtlImageNtHeader
 */

void __stdcall MmResetDriverPaging(PVOID AddressWithinSection)
{
  __int64 *v2; // rax
  __int64 v3; // rsi
  void *v4; // rbp
  PIMAGE_NT_HEADERS v5; // rbx
  __int64 SizeOfOptionalHeader; // rcx
  _IMAGE_OPTIONAL_HEADER64 *p_OptionalHeader; // rdi
  int NumberOfSections; // ebx
  _DWORD *v9; // rdi
  int v10; // edx
  __int64 PteAddress; // rax
  unsigned __int64 v12; // r10
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = 0;
  if ( !(unsigned int)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)AddressWithinSection) )
  {
    v2 = MiLockLoadedDataTableEntryIfNecessary((unsigned __int64)AddressWithinSection, &v13);
    v3 = (__int64)v2;
    if ( v2 )
    {
      if ( (dword_140FC0204 & 1) == 0 )
      {
        v4 = (void *)v2[6];
        v5 = RtlImageNtHeader(v4);
        MiCancelPhase0Locking(v3);
        SizeOfOptionalHeader = v5->FileHeader.SizeOfOptionalHeader;
        p_OptionalHeader = &v5->OptionalHeader;
        NumberOfSections = v5->FileHeader.NumberOfSections;
        v9 = (_DWORD *)((char *)&p_OptionalHeader->Magic + SizeOfOptionalHeader);
        if ( (_WORD)NumberOfSections )
        {
          do
          {
            if ( (v9[9] & 0x2000000) == 0 && !(unsigned int)MmImageSectionPagable((__int64)v9) )
            {
              MiGetPteAddress((unsigned __int64)v4 + (unsigned int)v9[3]);
              PteAddress = MiGetPteAddress(
                             (unsigned __int64)v4
                           + (unsigned int)(v10
                                          - 1
                                          + *(_DWORD *)((char *)v9
                                                      + (-(__int64)(v9[4] < v9[2]) & 0xFFFFFFFFFFFFFFF8uLL)
                                                      + 16)));
              MiLockCode(v3, v12, PteAddress, 2);
            }
            v9 += 10;
            --NumberOfSections;
          }
          while ( NumberOfSections );
        }
      }
      if ( v13 )
      {
        MmUnlockLoadedDataTableEntry(v3);
      }
    }
  }
}
