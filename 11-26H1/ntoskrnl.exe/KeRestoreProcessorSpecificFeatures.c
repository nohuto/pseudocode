/*
 * XREFs of KeRestoreProcessorSpecificFeatures
 * Callers:
 *     PnprQuiesceProcessorDpc
 *     PopHandleNextState
 * Callees:
 *     KiRestoreFeatureBits
 *     KiRestoreXSaveSupport
 *     KiSetPageAttributesTable
 */

__int64 __fastcall KeRestoreProcessorSpecificFeatures(unsigned __int64 *a1)
{
  KiSetPageAttributesTable();
  _RAX = 2147483649LL;
  __asm { cpuid }
  if ( (_RDX & 0x2000000) != 0 )
  {
    __writemsr(0xC0000080, __readmsr(0xC0000080) | 0x4000);
  }
  KiRestoreXSaveSupport(a1);
  return KiRestoreFeatureBits();
}
