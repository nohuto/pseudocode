/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18010454C
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800AD914 (--$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 *     ??1?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180104540 (--1-$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     wistd::__function::__func__lambda_56698c0d839c7bcc3f0dd659976fd7ca__void___cdecl(void)_::operator() @ 0x1801FFF10 (wistd--__function--__func__lambda_56698c0d839c7bcc3f0dd659976fd7ca__void___cdecl(void)_--operato.c)
 *     ?ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180200990 (-ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?RegisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ @ 0x180204C98 (-RegisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ.c)
 *     ?UnregisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ @ 0x180206F84 (-UnregisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ.c)
 *     _dynamic_atexit_destructor_for__CSoftLandingExperienceManager::s_pActiveInstance__ @ 0x1803CB580 (_dynamic_atexit_destructor_for__CSoftLandingExperienceManager--s_pActiveInstance__.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000EE70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInpu.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(v1);
  }
  return result;
}
