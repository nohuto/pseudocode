/*
 * XREFs of ?GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z
 * Callers:
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z
 * Callees:
 *     ?B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ
 *     ?GetShellNameFromRegistry@@YAJPEAGIW4ConfigScope@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall GetShellProgramWithPolicyOverride(void *a1, __int64 a2, int a3)
{
  int ShellNameFromRegistry; // ebx
  __int64 v5; // rdx
  unsigned __int16 *v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  if ( B2CIsPhysicalDeviceAccessConfigured() )
  {
    ShellNameFromRegistry = GetShellNameFromRegistry(a1);
    if ( ShellNameFromRegistry < 0 )
    {
      v5 = 180LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"onecoreuap\\internal\\shell\\inc\\ShellProgramConfiguration.h",
        (const char *)(unsigned int)ShellNameFromRegistry);
      return (unsigned int)ShellNameFromRegistry;
    }
  }
  else
  {
    v9 = 0;
    if ( (int)PolicyManager_GetPolicyInt((__int64)L"WindowsLogon", (__int64)L"OverrideShellProgram", (__int64)&v9) >= 0
      && v9 )
    {
      v7 = L"ShellAppRuntime.exe";
      if ( v9 != 1 )
      {
        v7 = (unsigned __int16 *)&pPassword;
      }
      ShellNameFromRegistry = StringCchCopyW((unsigned __int16 *)a1, 0x104uLL, v7);
      if ( ShellNameFromRegistry < 0 )
      {
        v5 = 188LL;
        goto LABEL_4;
      }
    }
    else
    {
      ShellNameFromRegistry = GetShellNameFromRegistry(a1);
      if ( ShellNameFromRegistry < 0 )
      {
        v5 = 192LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
