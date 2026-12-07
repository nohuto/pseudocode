/*
 * XREFs of KiSelectBhbFlushSequence
 * Callers:
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     <none>
 */

char __fastcall KiSelectBhbFlushSequence(_BYTE *a1)
{
  unsigned int v3; // r9d
  char v13; // cl
  char v14; // al
  char v15; // al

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
      if ( a1[64] != 6 )
      {
        return v13;
      }
      v14 = a1[67];
      if ( v14 == -105 )
      {
        v15 = a1[66];
        if ( v15 != 2 && v15 != 5 )
        {
          return v13;
        }
      }
      else if ( v14 != -102 || (unsigned __int8)(a1[66] - 3) > 1u )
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
