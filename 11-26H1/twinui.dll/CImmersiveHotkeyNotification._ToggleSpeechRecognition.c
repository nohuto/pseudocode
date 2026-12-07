/*
 * XREFs of ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WSRRemoval@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleSpeechRecognition(
        CImmersiveHotkeyNotification *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned __int16 *v5; // r8
  char v6; // r9
  unsigned __int8 v7; // dl
  CImmersiveHotkeyNotification *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WSRRemoval>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WSRRemoval>::GetImpl'::`2'::impl,
    1u,
    a3);
  LODWORD(v9) = 0;
  v7 = (int)GetRunningState(v3, (int *)&v9) < 0 || !(_DWORD)v9;
  return SetRunningState(v4, v7, v5, v6);
}
