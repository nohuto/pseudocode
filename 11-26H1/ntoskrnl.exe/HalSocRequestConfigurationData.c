/*
 * XREFs of HalSocRequestConfigurationData
 * Callers:
 *     HalpApicSetupRegisterAccess
 *     HalpHpetDiscover
 *     HalpHvDiscover
 *     HalpTscGetAttributes
 * Callees:
 *     HalpIsHvPresent
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpIsPartitionCpuManager
 */

__int64 __fastcall HalSocRequestConfigurationData(int a1, __int64 a2, char *a3)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 result; // rax
  char IsPartitionCpuManager; // al
  char v14; // r11
  char v21; // r10

  v4 = a1 - 1;
  if ( !v4 )
  {
    v14 = HalpTimerPlatformSourceForced;
    goto LABEL_35;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    goto LABEL_27;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( HalpIsMicrosoftCompatibleHvLoaded() )
    {
      _RAX = 1073741827LL;
      __asm { cpuid }
      if ( (_RAX & 0xE) == 0xE )
      {
        if ( HalpIsPartitionCpuManager() )
        {
          _RAX = 1073741830LL;
          __asm { cpuid }
          if ( (_RAX & 0x200) != 0 )
          {
            --v14;
          }
        }
      }
    }
    goto LABEL_35;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v14 = 1;
    _RAX = 1LL;
    v21 = 0;
    __asm { cpuid }
    if ( (_RCX & 0x200000) != 0 )
    {
      if ( HalpIommuX2ApicSupport )
      {
        goto LABEL_23;
      }
      if ( HalpIsMicrosoftCompatibleHvLoaded() )
      {
        _RAX = 1073741828LL;
        __asm { cpuid }
        if ( (_RAX & 0x80000) != 0 )
        {
LABEL_23:
          v21 = v14;
        }
      }
    }
    if ( HalpInterruptX2ApicPolicy && !HalpHvCpuManager && v21 )
    {
      goto LABEL_35;
    }
    goto LABEL_27;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v14 = HalpIommuX2ApicSupport;
    goto LABEL_35;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( HalpIsMicrosoftCompatibleHvLoaded() )
    {
      _RAX = 1073741828LL;
      __asm { cpuid }
      if ( (_RAX & 0x100) != 0 )
      {
        v14 = 1;
        goto LABEL_35;
      }
    }
LABEL_27:
    v14 = 0;
    goto LABEL_35;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
      {
        result = 3221225485LL;
        HalpTimerLastProblem = 30;
        return result;
      }
      IsPartitionCpuManager = HalpIsPartitionCpuManager();
    }
    else
    {
      IsPartitionCpuManager = HalpIsHvPresent();
    }
  }
  else
  {
    IsPartitionCpuManager = HalpIsMicrosoftCompatibleHvLoaded();
  }
  v14 = IsPartitionCpuManager;
LABEL_35:
  *a3 = v14;
  return 0LL;
}
