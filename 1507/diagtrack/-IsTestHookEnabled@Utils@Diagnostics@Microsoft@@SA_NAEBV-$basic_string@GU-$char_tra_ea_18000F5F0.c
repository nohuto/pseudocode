/*
 * XREFs of ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18000F5F0
 * Callers:
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DDF4 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RefreshAndSetManifestAndSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180048204 (-RefreshAndSetManifestAndSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005AAD8 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenario.c)
 *     ?GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA?AU_GUID@@XZ @ 0x180081258 (-GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA-AU_GUID@@XZ.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013C3C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::IsTestHookEnabled(_QWORD *a1, __int64 a2)
{
  signed int RegistryKeyString; // eax
  unsigned int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TestHooks",
                        a1,
                        a2);
  if ( RegistryKeyString >= 0 )
    return 1;
  if ( RegistryKeyString != -2147024894 )
  {
    v4 = wil::verify_hresult<long>(RegistryKeyString);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1969LL,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)v4);
    JUMPOUT(0x18000F646LL);
  }
  return 0;
}
