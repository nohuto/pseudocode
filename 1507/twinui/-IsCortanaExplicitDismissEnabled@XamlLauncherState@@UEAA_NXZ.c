/*
 * XREFs of ?IsCortanaExplicitDismissEnabled@XamlLauncherState@@UEAA_NXZ @ 0x18001B770
 * Callers:
 *     ?ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800688B0 (-ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANG.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_IsExplicitDismissEnabled@CCortanaExperienceManager@@UEAAJPEAE@Z @ 0x180049E30 (-get_IsExplicitDismissEnabled@CCortanaExperienceManager@@UEAAJPEAE@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall XamlLauncherState::IsCortanaExplicitDismissEnabled(XamlLauncherState *this)
{
  CCortanaExperienceManager *v1; // rdi
  __int64 (__fastcall *v2)(CCortanaExperienceManager *__hidden, unsigned __int8 *); // rsi
  int IsExplicitDismissEnabled; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CCortanaExperienceManager *)*((_QWORD *)this + 8);
  v7 = 0;
  v2 = *(__int64 (__fastcall **)(CCortanaExperienceManager *__hidden, unsigned __int8 *))(*(_QWORD *)v1 + 160LL);
  if ( v2 == CCortanaExperienceManager::get_IsExplicitDismissEnabled )
    IsExplicitDismissEnabled = CCortanaExperienceManager::get_IsExplicitDismissEnabled(v1, &v7);
  else
    IsExplicitDismissEnabled = v2(v1, &v7);
  if ( IsExplicitDismissEnabled < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x262,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)IsExplicitDismissEnabled,
      v5);
  return v7 != 0;
}
