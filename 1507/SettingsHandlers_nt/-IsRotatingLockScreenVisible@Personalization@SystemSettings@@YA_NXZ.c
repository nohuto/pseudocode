/*
 * XREFs of ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x180169CC0
 * Callers:
 *     ?GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180155DE0 (-GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUII.c)
 *     ?get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180158F50 (-get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x180169AF0 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180169B80 (-IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 */

char __fastcall SystemSettings::Personalization::IsRotatingLockScreenVisible(SystemSettings::Personalization *this)
{
  HRESULT v1; // eax
  CreativeFramework::Policy *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD pdwValue; // [rsp+30h] [rbp+8h] BYREF

  pdwValue = 0;
  v1 = SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &pdwValue);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreencommon.cpp",
      (const char *)(unsigned int)v1);
  if ( pdwValue )
    return 1;
  else
    return CreativeFramework::Policy::IsMicrosoftDomainAccount(v2);
}
