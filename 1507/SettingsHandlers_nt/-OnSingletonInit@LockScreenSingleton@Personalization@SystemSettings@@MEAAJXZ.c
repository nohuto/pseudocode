/*
 * XREFs of ?OnSingletonInit@LockScreenSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180169AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenSingleton::OnSingletonInit(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SHCreateThread(
         (LPTHREAD_START_ROUTINE)lambda_904b2046d27838632c325467a10373ad_::_helper_func_cdecl_,
         this,
         0x2Cu,
         0LL) )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    41LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreensingleton.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
