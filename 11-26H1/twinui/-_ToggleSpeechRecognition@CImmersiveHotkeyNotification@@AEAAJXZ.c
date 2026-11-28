/*
 * XREFs of ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802281D0
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800CD430 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WSRRemoval@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021F82C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WSRRemoval@@@details@wil@@QEAAX_NW4Report.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1803A6604 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleSpeechRecognition(
        CImmersiveHotkeyNotification *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  CImmersiveHotkeyNotification *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WSRRemoval>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_WSRRemoval>::GetImpl'::`2'::impl,
    1u,
    a3);
  LODWORD(v7) = 0;
  if ( (int)GetRunningState(v3, &v7) >= 0 && (_DWORD)v7 )
    v4 = 0LL;
  else
    LOBYTE(v4) = 1;
  return SetRunningState(v5, v4);
}
