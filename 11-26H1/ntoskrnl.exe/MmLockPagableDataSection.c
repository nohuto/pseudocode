/*
 * XREFs of MmLockPagableDataSection
 * Callers:
 *     BgkpLockBgfxCodeSection
 *     DifMmLockPagableDataSectionWrapper
 *     HalpPowerInitSystem
 *     HeadlessInit
 *     MiInitSystem
 *     VfInitDifWithoutReboot
 *     VfInitSystemNoRebootNeeded
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MiLockPagableImageSection
 *     MmUnlockLoadedDataTableEntry
 *     RtlImageNtHeader
 */

PVOID __stdcall MmLockPagableDataSection(PVOID AddressWithinSection)
{
  __int64 *v2; // rsi
  _BYTE *v3; // rcx
  char *v4; // rbp
  PIMAGE_NT_HEADERS v5; // rax
  _DWORD *v6; // rbx
  unsigned int i; // ecx
  unsigned __int64 v8; // rdx
  int v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = 0;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)AddressWithinSection) )
  {
    return (PVOID)1;
  }
  v2 = MiLockLoadedDataTableEntryIfNecessary((unsigned __int64)AddressWithinSection, &v10);
  v3 = (_BYTE *)v2[6];
  v4 = (char *)((_BYTE *)AddressWithinSection - v3);
  v5 = RtlImageNtHeader(v3);
  v6 = (_DWORD *)((char *)&v5->OptionalHeader.Magic + v5->FileHeader.SizeOfOptionalHeader);
  for ( i = 0; ; ++i )
  {
    if ( i >= v5->FileHeader.NumberOfSections )
    {
      KeBugCheckEx(0x1Au, 0x1234uLL, (ULONG_PTR)AddressWithinSection, 0LL, 0LL);
    }
    v8 = (unsigned int)v6[3];
    if ( (unsigned __int64)v4 >= v8
      && (unsigned __int64)v4 < (unsigned int)(v8
                                             + *(_DWORD *)((char *)v6
                                                         + (-(__int64)(v6[4] < v6[2]) & 0xFFFFFFFFFFFFFFF8uLL)
                                                         + 16)) )
    {
      break;
    }
    v6 += 10;
  }
  MiLockPagableImageSection((__int64)v2, (ULONG_PTR)v6, 1u);
  if ( v10 )
  {
    MmUnlockLoadedDataTableEntry((__int64)v2);
  }
  return v6;
}
