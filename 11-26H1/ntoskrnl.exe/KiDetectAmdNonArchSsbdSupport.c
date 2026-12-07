/*
 * XREFs of KiDetectAmdNonArchSsbdSupport
 * Callers:
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     HviIsAnyHypervisorPresent
 */

void __fastcall KiDetectAmdNonArchSsbdSupport(__int64 a1)
{
  __int64 v12; // rax

  if ( (KiSpeculationFeatures & 0x80u) == 0LL )
  {
    _RAX = 0x80000000LL;
    __asm { cpuid }
    if ( (unsigned int)_RAX < 0x80000008 )
    {
      LODWORD(_RBX) = 0;
    }
    else
    {
      _RAX = 2147483656LL;
      __asm { cpuid }
    }
    if ( (_RBX & 0x2000000) != 0 )
    {
      dword_140FC1C58 = -1073676001;
      KiSsbdMsr = -1073676001;
      KiSpeculationFeatures |= 0x80uLL;
      return;
    }
    if ( !HviIsAnyHypervisorPresent() )
    {
      switch ( *(_BYTE *)(a1 + 64) )
      {
        case 0x15:
          v12 = 0x40000000000000LL;
          break;
        case 0x16:
          v12 = 0x200000000LL;
          break;
        case 0x17:
          v12 = 1024LL;
          break;
        default:
          return;
      }
      KiSpeculationFeatures |= 0x80uLL;
      dword_140FC1C58 = -1073672160;
      KiSsbdMsr = -1073672160;
      qword_140FC1C60 = v12;
      KiSsbdBit = v12;
    }
  }
}
