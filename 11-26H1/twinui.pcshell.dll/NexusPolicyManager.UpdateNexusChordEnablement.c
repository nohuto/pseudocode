/*
 * XREFs of ?UpdateNexusChordEnablement@NexusPolicyManager@@QEAAXXZ
 * Callers:
 *     ?SingletonInitialize@NexusPolicyManager@@QEAAXXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e75a8851595db8237201f9332f154f2___::Run
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

void __fastcall NexusPolicyManager::UpdateNexusChordEnablement(NexusPolicyManager *this)
{
  NTSTATUS v1; // eax
  unsigned int v2; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v3; // [rsp+34h] [rbp-24h] BYREF
  unsigned int Buffer; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 1;
  SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"GamepadNexusChordEnabled", &v2);
  v3 = 192;
  SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"GamepadNexusChordCombo", &v3);
  Buffer = v2 != 0 ? v3 : 0;
  v1 = RtlPublishWnfStateData(WNF_GIP_NEXUS_CHORD_COMBO, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      242LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\NexusPolicyManager.cpp",
      (const char *)(unsigned int)v1);
  }
}
