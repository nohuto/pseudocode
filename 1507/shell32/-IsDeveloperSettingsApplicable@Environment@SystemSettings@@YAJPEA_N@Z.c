/*
 * XREFs of ?IsDeveloperSettingsApplicable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805642E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x180164284 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 */

__int64 __fastcall SystemSettings::Environment::IsDeveloperSettingsApplicable(
        SystemSettings::Environment *this,
        bool *a2)
{
  char v2; // bl
  int PolicyInt; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 result; // rax
  int v8; // eax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  *(_BYTE *)this = 0;
  v11 = 0;
  if ( IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent()
    && IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
  {
    PolicyInt = PolicyManager_GetPolicyInt(L"ApplicationManagement", L"AllowAllTrustedApps", &v11);
    v5 = PolicyInt;
    if ( PolicyInt >= 0 )
    {
      v8 = v11;
    }
    else
    {
      if ( PolicyInt != -2147024894 )
      {
        v6 = 1071LL;
LABEL_6:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v6,
          (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironmentvariables.cpp",
          (const char *)(unsigned int)PolicyInt);
        return v5;
      }
      v8 = 1;
      v5 = 0;
      v11 = 1;
    }
    if ( v8 )
      goto LABEL_16;
    v12 = 1;
    PolicyInt = PolicyManager_IsPolicySetByMobileDeviceManager(L"ApplicationManagement", L"AllowAllTrustedApps", &v12);
    v5 = PolicyInt;
    if ( PolicyInt < 0 )
    {
      v6 = 1089LL;
      goto LABEL_6;
    }
    v9 = v11;
    if ( !v12 )
      v9 = 1;
    if ( v9 )
LABEL_16:
      v2 = 1;
    *(_BYTE *)this = v2;
    return v5;
  }
  result = 0LL;
  *(_BYTE *)this = 1;
  return result;
}
