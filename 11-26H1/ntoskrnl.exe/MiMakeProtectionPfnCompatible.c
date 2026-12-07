/*
 * XREFs of MiMakeProtectionPfnCompatible
 * Callers:
 *     MiAcquireScrubProtection
 *     MiCopyMemoryPagefileData
 *     MiCopySinglePage
 *     MiDbgLockPage
 *     MiFillSystemPtes
 *     MiInitializeNewUltraHugeContext
 *     MiInitializeSlowPte
 *     MiMapMdlCommon
 *     MiMapMdlWithLargePages
 *     MiMapMemoryDumpMdl
 *     MiPrivateFixup
 *     MiProtectSharedUserPage
 *     MiRelocateImagePfn
 *     MiReplacePageOfProtoPool
 *     MiReplacePageTablePage
 *     MiScrubPage
 *     MiUpdateImagePfnImportRelocations
 *     MiValidateImagePfn
 *     MiValidateInPageEntries
 *     MiZeroLargePage
 *     MmProtectMdlSystemAddress
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMakeProtectionPfnCompatible(char a1, __int64 a2)
{
  unsigned int v2; // ecx

  v2 = a1 & 7;
  if ( (*(_DWORD *)(a2 + 32) & 0xC00000) == 0 )
  {
    return v2 | 8;
  }
  if ( (*(_DWORD *)(a2 + 32) & 0xC00000) == 0x800000 )
  {
    v2 |= 0x18u;
  }
  return v2;
}
