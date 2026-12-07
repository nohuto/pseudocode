/*
 * XREFs of HalpLbrResumeRecording
 * Callers:
 *     <none>
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int64 __fastcall HalpLbrResumeRecording(char a1)
{
  unsigned __int64 result; // rax
  int v2; // r11d
  unsigned int v3; // ecx
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r8
  unsigned int v7; // ecx
  unsigned int v8; // rdx^4
  unsigned __int64 v9; // rax

  result = (unsigned int)HalpLbrIsInUse;
  v2 = 0;
  if ( !HalpLbrIsInUse )
  {
    return result;
  }
  if ( a1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    if ( HalpLbrType == 1 || HalpLbrType == 2 )
    {
      v6 = __readmsr(0x1D9u);
      if ( HalpLbrType == 1 )
      {
        __writemsr(0x1C8u, (unsigned int)HalpLbrSelectFlags);
        __writemsr(0x1C9u, (unsigned int)(HalpLbrStackSize - 1));
        v6 |= 1uLL;
      }
      __writemsr(0x1D9u, v6 | 0x800);
      if ( HalpLbrType != 2 )
      {
        goto LABEL_18;
      }
      v7 = 5326;
      v8 = 0;
      LODWORD(v9) = HalpIntelLbrCtlFlags | 1;
    }
    else
    {
      if ( HalpLbrType != 3 )
      {
LABEL_18:
        if ( KiIrqlFlags != v2 )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        result = CurrentIrql;
        __writecr8(CurrentIrql);
        return result;
      }
      __writemsr(0xC000010E, (unsigned int)HalpLbrSelectFlags);
      __writemsr(0x1D9u, __readmsr(0x1D9u) | 0x801);
      v7 = -1073741553;
      v9 = __readmsr(0xC000010F) | 0x40;
      v8 = HIDWORD(v9);
    }
    __writemsr(v7, __PAIR64__(v8, v9));
    goto LABEL_18;
  }
  if ( HalpLbrType == 1 || HalpLbrType == 2 )
  {
    if ( HalpLbrType == 1 )
    {
      result = __readmsr(0x1D9u);
      if ( (result & 1) == 0 )
      {
        result |= 1uLL;
        __writemsr(0x1D9u, result);
      }
    }
    if ( !HalpLbrIsFreezeLegacy )
    {
      result = __readmsr(0x38Eu);
      if ( (result & 0x400000000000000LL) != 0 )
      {
        v3 = 912;
LABEL_10:
        result = 0LL;
        __writemsr(v3, 0x400000000000000uLL);
      }
    }
  }
  else if ( HalpLbrType == 3 )
  {
    v5 = __readmsr(0xC000010F);
    if ( (v5 & 0x40) == 0 )
    {
      __writemsr(0xC000010F, v5 | 0x40);
    }
    result = __readmsr(0xC0000300);
    if ( (result & 0x400000000000000LL) != 0 )
    {
      v3 = -1073741054;
      goto LABEL_10;
    }
  }
  return result;
}
