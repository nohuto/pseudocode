/*
 * XREFs of ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013950
 * Callers:
 *     ??0CExtensionManager@Diagnostics@Microsoft@@AEAA@_N@Z @ 0x180006E58 (--0CExtensionManager@Diagnostics@Microsoft@@AEAA@_N@Z.c)
 *     ?GetDeviceId@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@@@Z @ 0x180015B34 (-GetDeviceId@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180028FF0 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180030B64 (-WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LoadScenariosFromTelemetryServiceImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800431D8 (-LoadScenariosFromTelemetryServiceImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_NAEAV-$b.c)
 *     ?SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180081428 (-SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800815F8 (-SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800817B8 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008196C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005340 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _lambda_c2a12a037342c2b49283dee3bf4ffee7_::operator() @ 0x180013AD0 (_lambda_c2a12a037342c2b49283dee3bf4ffee7_--operator().c)
 *     ??$ScopeExit@V_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@details@0@$$QEAV_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@Z @ 0x180018E24 (--$ScopeExit@V_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_68e98.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::SetRegistryKeyString(__int64 a1, const WCHAR *a2, const BYTE *a3)
{
  const BYTE *lpData; // rdi
  LPCWSTR v4; // r10
  LSTATUS v5; // eax
  signed int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  signed int LastError; // eax
  unsigned __int64 v13; // rcx
  HKEY hKey; // [rsp+60h] [rbp-11h] BYREF
  _QWORD v15[4]; // [rsp+68h] [rbp-9h] BYREF
  GUID pActivityId; // [rsp+88h] [rbp+17h] BYREF
  char v17; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  __int64 v19; // [rsp+D8h] [rbp+67h] BYREF
  LPCWSTR lpValueName; // [rsp+E0h] [rbp+6Fh] BYREF
  signed int v21; // [rsp+E8h] [rbp+77h] BYREF

  lpValueName = a2;
  v19 = a1;
  v21 = 0;
  hKey = 0LL;
  v15[0] = &v19;
  v15[1] = &lpValueName;
  v15[2] = a3;
  v15[3] = &v21;
  lpData = a3;
  wil::ScopeExit<_lambda_68e98d89119633551dfa3d5f8fbbde60_>(&pActivityId, v15);
  v5 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v4, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
  v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v5 <= 0 )
    v6 = v5;
  v21 = v6;
  if ( v6 < 0 )
  {
    v7 = 3967LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_13;
  }
  v8 = *((_QWORD *)lpData + 2);
  if ( *((_QWORD *)lpData + 3) >= 8uLL )
    lpData = *(const BYTE **)lpData;
  v9 = RegSetValueExW(hKey, lpValueName, 0, 1u, lpData, 2 * v8);
  v6 = (unsigned __int16)v9 | 0x80070000;
  if ( v9 <= 0 )
    v6 = v9;
  v21 = v6;
  if ( v6 < 0 )
  {
    v7 = 3970LL;
    goto LABEL_11;
  }
  v6 = 0;
LABEL_13:
  if ( v17 )
  {
    v17 = 0;
    lambda_c2a12a037342c2b49283dee3bf4ffee7_::operator()(&pActivityId);
  }
  if ( hKey )
  {
    v10 = RegCloseKey(hKey);
    if ( v10 )
    {
      SetLastError(v10);
      LastError = GetLastError();
      v13 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v13 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v13);
      JUMPOUT(0x180013AC7LL);
    }
  }
  return (unsigned int)v6;
}
