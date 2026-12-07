/*
 * XREFs of KiShadowKernelSectionByAddress
 * Callers:
 *     KiShadowProcessorAllocation
 * Callees:
 *     MmCreateShadowMapping
 *     RtlImageNtHeaderEx
 *     RtlSectionTableFromVirtualAddress
 */

__int64 KiShadowKernelSectionByAddress()
{
  PIMAGE_SECTION_HEADER v0; // rax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp+8h] BYREF

  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, (PVOID)0x140000000LL, 0LL, &OutHeaders);
  v0 = RtlSectionTableFromVirtualAddress(
         OutHeaders,
         (PVOID)0x140000000LL,
         (unsigned int)KiDivideErrorFaultShadow - 0x40000000);
  return MmCreateShadowMapping(
           0x140000000LL + v0->VirtualAddress,
           (*(unsigned int *)((char *)&v0->SizeOfRawData
                            + (-(__int64)(v0->SizeOfRawData < v0->Misc.PhysicalAddress) & 0xFFFFFFFFFFFFFFF8uLL))
          + 4095) & 0xFFFFF000);
}
