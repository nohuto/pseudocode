/*
 * XREFs of MiMarkKernelCfgTarget
 * Callers:
 *     MiEnableExportCallers
 *     MiMarkKernelCfgAddressTakenImports
 * Callees:
 *     VslEnableKernelCfgTarget
 */

__int64 __fastcall MiMarkKernelCfgTarget(__int64 a1)
{
  if ( (MiFlags & 0x100000) != 0 )
  {
    VslEnableKernelCfgTarget(a1);
  }
  return 0LL;
}
