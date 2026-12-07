/*
 * XREFs of MiSetImageProtection
 * Callers:
 *     MiApplyHotPatchToDriverDataPages
 *     MiCompactServiceTable
 *     MiPatchDataPagesCallback
 *     MiProcessKernelCfgImageLoadConfig
 *     MiProcessKernelUmaImageLoadConfig
 *     MiResolveImageImports
 *     MiSetImportTableProtection
 *     MmChangeImageProtection
 *     MmLoadSystemImageEx
 * Callees:
 *     MiSetSystemCodeProtection
 */

__int64 __fastcall MiSetImageProtection(__int64 a1, unsigned __int64 a2, int a3, unsigned int a4)
{
  return MiSetSystemCodeProtection(
           a1,
           ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
           (((a2 + (unsigned int)(a3 - 1)) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
           a4,
           0);
}
