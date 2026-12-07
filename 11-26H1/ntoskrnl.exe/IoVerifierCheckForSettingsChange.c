/*
 * XREFs of IoVerifierCheckForSettingsChange
 * Callers:
 *     IoVerifierInit
 *     ViSettingsIoCheckForChanges
 * Callees:
 *     ExAllocatePool3
 *     memset_0
 */

void __fastcall IoVerifierCheckForSettingsChange(char a1)
{
  unsigned int i; // eax
  SIZE_T v2; // rbx
  PVOID v3; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  ExtendedParameters.Reserved2 = 32LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  if ( (a1 & 0x10) != 0 )
  {
    _InterlockedExchange(&IovpEnabledInThePast, 1);
    _InterlockedExchange(&IovpDisabledWithoutReboot, 0);
    if ( !IovIrpTraces && IovIrpTracesLength && (VfRuleClasses & 0x400000) == 0 )
    {
      for ( i = 2; i < 0x100000; i *= 2 )
      {
        if ( i >= IovIrpTracesLength )
        {
          break;
        }
      }
      v2 = (unsigned __int64)i << 7;
      IovIrpTracesLength = i;
      v3 = ExAllocatePool3(POOL_FLAG_NON_PAGED, v2, 'TIfV', &ExtendedParameters, 1u);
      IovIrpTraces = (__int64)v3;
      if ( v3 )
      {
        memset_0(v3, 0, v2);
      }
    }
  }
  else
  {
    _InterlockedExchange(&IovpDisabledWithoutReboot, 1);
  }
}
