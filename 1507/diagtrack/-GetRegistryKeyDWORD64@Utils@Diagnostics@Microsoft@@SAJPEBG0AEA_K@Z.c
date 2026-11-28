/*
 * XREFs of ?GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180014784
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180028D7C (--0CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800296B8 (--0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030798 (--0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadScenariosFromTelemetryServiceImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800431D8 (-LoadScenariosFromTelemetryServiceImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_NAEAV-$b.c)
 *     ??0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007572C (--0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007EBEC (--0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800822D4 (-GetAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180082680 (-GetAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _lambda_68e98d89119633551dfa3d5f8fbbde60_::operator() @ 0x180014840 (_lambda_68e98d89119633551dfa3d5f8fbbde60_--operator().c)
 *     ??$ScopeExit@V_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@details@0@$$QEAV_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@Z @ 0x180018E24 (--$ScopeExit@V_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_68e98.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int64 *a3)
{
  PVOID pvData; // r8
  LPCWSTR v4; // r10
  LPCWSTR v5; // r11
  LSTATUS ValueW; // eax
  signed int v7; // ecx
  unsigned int v8; // ebx
  _QWORD v10[4]; // [rsp+40h] [rbp-9h] BYREF
  _BYTE v11[32]; // [rsp+60h] [rbp+17h] BYREF
  char v12; // [rsp+80h] [rbp+37h]
  const unsigned __int16 *v13; // [rsp+B0h] [rbp+67h] BYREF
  const unsigned __int16 *v14; // [rsp+B8h] [rbp+6Fh] BYREF
  signed int v15; // [rsp+C0h] [rbp+77h] BYREF
  DWORD pcbData; // [rsp+C8h] [rbp+7Fh] BYREF

  v14 = a2;
  v13 = a1;
  v15 = 0;
  v10[0] = &v13;
  pcbData = 8;
  v10[1] = &v14;
  v10[2] = a3;
  v10[3] = &v15;
  wil::ScopeExit<_lambda_68e98d89119633551dfa3d5f8fbbde60_>(v11, v10);
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, v4, v5, 0x48u, 0LL, pvData, &pcbData);
  v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v7 = ValueW;
  v8 = 0;
  v15 = v7;
  if ( v7 < 0 )
    v8 = v7;
  if ( v12 )
  {
    v12 = 0;
    lambda_68e98d89119633551dfa3d5f8fbbde60_::operator()(v11);
  }
  return v8;
}
