/*
 * XREFs of ?IsStartWindowVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068D10
 * Callers:
 *     ?ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800688B0 (-ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANG.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsWindowFullyVisible@CStartExperienceManager@@UEAAJPEAE@Z @ 0x180069520 (-IsWindowFullyVisible@CStartExperienceManager@@UEAAJPEAE@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall XamlLauncherState::IsStartWindowVisible(XamlLauncherState *this)
{
  CStartExperienceManager *v1; // rdi
  __int64 (__fastcall *v2)(CStartExperienceManager *__hidden, unsigned __int8 *); // rsi
  int IsWindowFullyVisible; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CStartExperienceManager *)*((_QWORD *)this + 7);
  v6 = 0;
  v2 = *(__int64 (__fastcall **)(CStartExperienceManager *__hidden, unsigned __int8 *))(*(_QWORD *)v1 + 144LL);
  if ( v2 == CStartExperienceManager::IsWindowFullyVisible )
    IsWindowFullyVisible = CStartExperienceManager::IsWindowFullyVisible(v1, &v6);
  else
    IsWindowFullyVisible = v2(v1, &v6);
  if ( IsWindowFullyVisible < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x238,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)IsWindowFullyVisible);
  return v6 != 0;
}
