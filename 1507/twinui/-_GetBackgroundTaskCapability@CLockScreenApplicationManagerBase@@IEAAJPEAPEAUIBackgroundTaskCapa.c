/*
 * XREFs of ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapability@@@Z @ 0x180551528
 * Callers:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180551914 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180552958 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability(
        CLockScreenApplicationManagerBase *this,
        struct IBackgroundTaskCapability **a2)
{
  LPVOID *ppv; // rdi
  HRESULT result; // eax

  *a2 = 0LL;
  ppv = (LPVOID *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
    result = 0;
  else
    result = CoCreateInstance(&CLSID_BackgroundTaskCapability, 0LL, 1u, &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80, ppv);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IBackgroundTaskCapability **))*ppv)(
             *ppv,
             &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
             a2);
  return result;
}
