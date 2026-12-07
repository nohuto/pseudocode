/*
 * XREFs of MiMakeSubsectionPte
 * Callers:
 *     MiAllocatePerSessionProtos
 *     MiBuildImageControlArea
 *     MiInitializePrototypePtes
 *     MiParseImageSectionHeaders
 * Callees:
 *     MiSwizzleInvalidPte
 */

__int64 __fastcall MiMakeSubsectionPte(__int64 a1)
{
  return MiSwizzleInvalidPte(
           (16 * (*(_DWORD *)(a1 + 32) & 0x3E | 0x40LL)) | (((a1 - qword_140E37F50) << 9) + 4096) & 0x3FFFFFFFFFF000LL,
           0x3FFFFFFFFFF000LL);
}
