/*
 * XREFs of ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180014064
 * Callers:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x1800054F8 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ??0CExtensionManager@Diagnostics@Microsoft@@AEAA@_N@Z @ 0x180006E58 (--0CExtensionManager@Diagnostics@Microsoft@@AEAA@_N@Z.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x180008B88 (-UploadEtlFilesMain@@YAXXZ.c)
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 *     ?SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@@@Z @ 0x180014970 (-SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@@@Z.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180028FF0 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800297AC (-WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DDF4 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadScenariosFromTelemetryServiceImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800431D8 (-LoadScenariosFromTelemetryServiceImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_NAEAV-$b.c)
 *     ?SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180081428 (-SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800815F8 (-SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800817B8 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008196C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005340 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _lambda_79b92c55729382d859a04f1203e91f34_::operator() @ 0x1800141D0 (_lambda_79b92c55729382d859a04f1203e91f34_--operator().c)
 *     ??$ScopeExit@V_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@details@0@$$QEAV_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@Z @ 0x180018E24 (--$ScopeExit@V_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_68e98.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
        const unsigned __int16 *a1,
        const WCHAR *a2,
        int a3)
{
  LPCWSTR v3; // r10
  LSTATUS v4; // eax
  signed int v5; // ebx
  __int64 v6; // rdx
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  signed int LastError; // eax
  unsigned __int64 v11; // rcx
  HKEY hKey; // [rsp+60h] [rbp-11h] BYREF
  _QWORD v13[4]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v14[32]; // [rsp+88h] [rbp+17h] BYREF
  char v15; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  const unsigned __int16 *v17; // [rsp+D8h] [rbp+67h] BYREF
  LPCWSTR lpValueName; // [rsp+E0h] [rbp+6Fh] BYREF
  int Data; // [rsp+E8h] [rbp+77h] BYREF
  signed int v20; // [rsp+F0h] [rbp+7Fh] BYREF

  Data = a3;
  lpValueName = a2;
  v17 = a1;
  v20 = 0;
  hKey = 0LL;
  v13[0] = &v17;
  v13[1] = &lpValueName;
  v13[2] = &Data;
  v13[3] = &v20;
  wil::ScopeExit<_lambda_68e98d89119633551dfa3d5f8fbbde60_>(v14, v13);
  v4 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
  v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 <= 0 )
    v5 = v4;
  v20 = v5;
  if ( v5 < 0 )
  {
    v6 = 4073LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_11;
  }
  v7 = RegSetValueExW(hKey, lpValueName, 0, 4u, (const BYTE *)&Data, 4u);
  v5 = (unsigned __int16)v7 | 0x80070000;
  if ( v7 <= 0 )
    v5 = v7;
  v20 = v5;
  if ( v5 < 0 )
  {
    v6 = 4076LL;
    goto LABEL_9;
  }
  v5 = 0;
LABEL_11:
  if ( v15 )
  {
    v15 = 0;
    lambda_79b92c55729382d859a04f1203e91f34_::operator()(v14);
  }
  if ( hKey )
  {
    v8 = RegCloseKey(hKey);
    if ( v8 )
    {
      SetLastError(v8);
      LastError = GetLastError();
      v11 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v11 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v11);
      JUMPOUT(0x1800141C9LL);
    }
  }
  return (unsigned int)v5;
}
