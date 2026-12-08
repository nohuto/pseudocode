/*
 * XREFs of KiSelectBhbFlushSequence
 * Callers:
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     <none>
 */

char __fastcall KiSelectBhbFlushSequence(struct _KPRCB *a1)
{
  unsigned int v3; // r9d
  char v13; // cl
  unsigned __int8 CpuModel; // al
  unsigned __int8 CpuStepping; // al

  _RAX = 0LL;
  v3 = 0;
  __asm { cpuid }
  if ( (unsigned int)_RAX >= 0x1A )
  {
    _RAX = 26LL;
    __asm { cpuid }
    v3 = BYTE3(_RAX);
  }
  if ( (KiSpeculationFeatures & 0x2000000) == 0 )
  {
    if ( v3 == 32 )
    {
      return 1;
    }
    if ( (KiSpeculationFeatures & 0x20000) == 0 )
    {
      v13 = 1;
      if ( a1->CpuType != 6 )
      {
        return v13;
      }
      CpuModel = a1->CpuModel;
      if ( CpuModel == 0x97 )
      {
        CpuStepping = a1->CpuStepping;
        if ( CpuStepping != 2 && CpuStepping != 5 )
        {
          return v13;
        }
      }
      else if ( CpuModel != 0x9A || (unsigned __int8)(a1->CpuStepping - 3) > 1u )
      {
        return v13;
      }
    }
  }
  v13 = 2;
  if ( KiTsxSupported )
  {
    return 3;
  }
  return v13;
}
