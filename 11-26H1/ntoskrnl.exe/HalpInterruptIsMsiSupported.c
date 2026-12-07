/*
 * XREFs of HalpInterruptIsMsiSupported
 * Callers:
 *     HalGetInterruptTargetInformation
 *     HalpIommuConfigureInterrupt
 *     HalpTimerConfigureInterrupt
 * Callees:
 *     EmClientQueryRuleState
 *     HalpGetCpuInfo
 */

char __fastcall HalpInterruptIsMsiSupported(char a1)
{
  char result; // al
  char CpuInfo; // al
  char v4; // cl
  struct _KPRCB *CurrentPrcb; // rax
  char CpuType; // cl
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  if ( HalpInterruptMsiSupportDetermined )
  {
    result = HalpInterruptMsiSupported;
    goto LABEL_22;
  }
  if ( HalpInterruptController && !*(_QWORD *)(HalpInterruptController + 136) )
  {
    result = 0;
    goto LABEL_22;
  }
  if ( a1 || (int)EmClientQueryRuleState(&GUID_EM_DISABLE_MSI_RULE, &v7) >= 0 && v7 != 2 )
  {
    LOBYTE(v7) = 0;
    CpuInfo = HalpGetCpuInfo(0LL, 0LL, 0LL, (unsigned __int8 *)&v7);
    v4 = CpuInfo != 0 ? v7 : 0;
    if ( v4 == 2 || v4 == 1 )
    {
      goto LABEL_16;
    }
    if ( v4 != 3 )
    {
      result = 0;
      goto LABEL_18;
    }
    if ( (CurrentPrcb = KeGetCurrentPrcb(), CpuType = CurrentPrcb->CpuType, CpuType == 6)
      && CurrentPrcb->CpuModel >= 0xAu
      || (result = 0, (unsigned __int8)CpuType > 6u) )
    {
LABEL_16:
      result = 1;
    }
LABEL_18:
    if ( (HalpInterruptMsiOverrideFlags & 1) != 0 )
    {
      result = 1;
    }
    if ( (HalpInterruptMsiOverrideFlags & 2) != 0 )
    {
      result = 0;
    }
LABEL_22:
    if ( a1 )
    {
      return result;
    }
    goto LABEL_23;
  }
  result = 0;
LABEL_23:
  HalpInterruptMsiSupported = result;
  HalpInterruptMsiSupportDetermined = 1;
  return result;
}
