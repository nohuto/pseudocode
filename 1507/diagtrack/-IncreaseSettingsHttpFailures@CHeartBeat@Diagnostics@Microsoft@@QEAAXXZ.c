/*
 * XREFs of ?IncreaseSettingsHttpFailures@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180029528
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::IncreaseSettingsHttpFailures(
        Microsoft::Diagnostics::CHeartBeat *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  ++*((_DWORD *)this + 23);
  LeaveCriticalSection(v1);
}
