/*
 * XREFs of KeQueryKvaShadowRegion
 * Callers:
 *     MiCheckRelevantKernelShadows
 * Callees:
 *     RtlSectionTableFromVirtualAddress
 */

__int64 __fastcall KeQueryKvaShadowRegion(__int64 a1, unsigned __int64 **a2, unsigned __int64 *a3)
{
  __int64 v5; // rcx
  _IMAGE_NT_HEADERS64 *v6; // r9
  _DWORD *v7; // rax
  PIMAGE_SECTION_HEADER v8; // rax
  unsigned int PhysicalAddress; // ecx
  unsigned int SizeOfRawData; // eax
  KPCR *Pcr; // rax
  struct _KPRCB *CurrentPrcb; // rax

  if ( !a1 )
  {
    Pcr = KeGetPcr();
    *a3 = 20480LL;
    *a2 = (unsigned __int64 *)&Pcr->NtTib.ExceptionList[-763];
    return 1LL;
  }
  v5 = a1 - 1;
  if ( !v5 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    *a3 = 4096LL;
    *a2 = &CurrentPrcb->KernelDirectoryTableBase;
    return 1LL;
  }
  if ( v5 == 1 )
  {
    v6 = 0LL;
    if ( 0x140000000LL != -1 && (_WORD)MEMORY[0x140000000] == 23117 )
    {
      v7 = (_DWORD *)(0x140000000LL + MEMORY[0x14000003C]);
      if ( (unsigned __int64)v7 >= 0x140000000LL
        && (0x140000000LL >= 0x7FFFFFFF0000uLL
         || 0x140000108LL + (unsigned __int64)MEMORY[0x14000003C] <= 0x7FFFFFFF0000LL
         && 0x140000108LL + (unsigned __int64)MEMORY[0x14000003C] > 0x140000000LL
                                                                  + (unsigned __int64)MEMORY[0x14000003C])
        && *v7 == 17744 )
      {
        v6 = (_IMAGE_NT_HEADERS64 *)(0x140000000LL + MEMORY[0x14000003C]);
      }
    }
    v8 = RtlSectionTableFromVirtualAddress(
           v6,
           (PVOID)0x140000000LL,
           (unsigned int)KiDivideErrorFaultShadow - 0x40000000);
    *a2 = (unsigned __int64 *)(0x140000000LL + v8->VirtualAddress);
    PhysicalAddress = v8->Misc.PhysicalAddress;
    SizeOfRawData = v8->SizeOfRawData;
    if ( PhysicalAddress <= SizeOfRawData )
    {
      PhysicalAddress = SizeOfRawData;
    }
    *a3 = (PhysicalAddress + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
    return 1LL;
  }
  return 0LL;
}
