/*
 * XREFs of ?GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z @ 0x1400644FC
 * Callers:
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x14006472C (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140006E24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ @ 0x140063204 (-B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ.c)
 *     ?GetShellNameFromRegistry@@YAJPEAGIW4ConfigScope@@@Z @ 0x140064480 (-GetShellNameFromRegistry@@YAJPEAGIW4ConfigScope@@@Z.c)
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
        (void *)v5,
        (int)"onecoreuap\\internal\\shell\\inc\\ShellProgramConfiguration.h",
        (const char *)(unsigned int)ShellNameFromRegistry);
      return (unsigned int)ShellNameFromRegistry;
    }
  }
  else
  {
    v9 = 0;
    if ( (int)PolicyManager_GetPolicyInt(L"WindowsLogon", L"OverrideShellProgram", &v9) >= 0 && v9 )
    {
      v7 = L"ShellAppRuntime.exe";
      if ( v9 != 1 )
        v7 = (unsigned __int16 *)&pPassword;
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
