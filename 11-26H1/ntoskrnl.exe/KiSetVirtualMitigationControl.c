/*
 * XREFs of KiSetVirtualMitigationControl
 * Callers:
 *     KiOptimizeSpecCtrlSettingsWorker
 *     KiRestoreFeatureBits
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall KiSetVirtualMitigationControl(struct _KPRCB *a1)
{
  unsigned __int64 result; // rax
  _BOOL8 v2; // r8

  if ( (KeFeatureBits2 & 0x20000000) != 0 )
  {
    result = __readmsr(0x50000001u);
    if ( (result & 1) != 0 )
    {
      v2 = 0LL;
      if ( (KiSpeculationFeatures & 0x80000000000000LL) != 0 )
      {
        v2 = (a1->BpbFeatures.AllFlags & 0x30) == 16;
      }
      result = v2 | __readmsr(0x50000002u) & 0xFFFFFFFFFFFFFFFEuLL;
      __writemsr(0x50000002u, result);
    }
  }
  return result;
}
