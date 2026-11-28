/*
 * XREFs of ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801E98D0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180012448 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801BC35C (--1-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WR.c)
 *     ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z @ 0x1801E9300 (-_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLauncherOptions::put_FallbackUri(
        CLauncherOptions *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int Lpcwstr; // ebx
  CLauncherOptions *v5; // rcx
  CLauncherOptions *v6; // rcx
  CLauncherOptions *v7; // rcx
  RTL_SRWLOCK *v9; // [rsp+20h] [rbp-48h] BYREF
  PCWSTR v10[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-28h] BYREF

  v10[1] = (PCWSTR)-2LL;
  Lpcwstr = 0;
  if ( !a2 )
    goto LABEL_11;
  v9 = 0LL;
  Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, RTL_SRWLOCK **))(*(_QWORD *)a2 + 136LL))(
              a2,
              &v9);
  if ( Lpcwstr >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr((HSTRING *)&v9, v10);
    if ( Lpcwstr >= 0
      && !CLauncherOptions::_StringEquals(v5, v10[0], (const WCHAR *)L"http")
      && !CLauncherOptions::_StringEquals(v6, v10[0], (const WCHAR *)L"https")
      && !CLauncherOptions::_StringEquals(v7, v10[0], L"ms-windows-store") )
    {
      Lpcwstr = -2147024809;
      if ( WindowsCreateStringReference(
             L"Only HTTP, HTTPS, and MS-WINDOWS-STORE URIs may be used as fallback URI.",
             0x48u,
             &hstringHeader,
             &string) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      RoOriginateError(2147942487LL, string);
    }
  }
  Windows::Internal::String::~String((HSTRING *)&v9);
  if ( Lpcwstr >= 0 )
  {
LABEL_11:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 15, &v9);
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 21, (__int64)a2);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::~SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>(&v9);
  }
  return (unsigned int)Lpcwstr;
}
