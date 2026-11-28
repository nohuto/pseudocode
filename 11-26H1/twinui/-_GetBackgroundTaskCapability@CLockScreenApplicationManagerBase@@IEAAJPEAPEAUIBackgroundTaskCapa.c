/*
 * XREFs of ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapability@@@Z @ 0x180394EC0
 * Callers:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803952B8 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x18039622C (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x18010775E (CoCreateInstance_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability(
        CLockScreenApplicationManagerBase *this,
        struct IBackgroundTaskCapability **a2)
{
  _QWORD *v2; // rbx
  HRESULT result; // eax

  v2 = (_QWORD *)((char *)this + 56);
  *a2 = 0LL;
  if ( *((_QWORD *)this + 7) )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IBackgroundTaskCapability **))*v2)(
             *v2,
             &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
             a2);
  result = CoCreateInstance_0(
             &CLSID_BackgroundTaskCapability,
             0LL,
             1u,
             &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
             (LPVOID *)this + 7);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IBackgroundTaskCapability **))*v2)(
             *v2,
             &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
             a2);
  return result;
}
