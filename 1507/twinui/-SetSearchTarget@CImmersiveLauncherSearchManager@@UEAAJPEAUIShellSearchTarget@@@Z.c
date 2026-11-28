/*
 * XREFs of ?SetSearchTarget@CImmersiveLauncherSearchManager@@UEAAJPEAUIShellSearchTarget@@@Z @ 0x18027D430
 * Callers:
 *     <none>
 * Callees:
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RetryApplyingFilter@CImmersiveLauncherSearchManager@@IEAAXXZ @ 0x18027D924 (-_RetryApplyingFilter@CImmersiveLauncherSearchManager@@IEAAXXZ.c)
 */

__int64 __fastcall CImmersiveLauncherSearchManager::SetSearchTarget(
        CImmersiveLauncherSearchManager *this,
        struct IShellSearchTarget *a2)
{
  __int64 v3; // rax
  void *ppvOut[2]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v6[12]; // [rsp+30h] [rbp-78h] BYREF

  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 12, (__int64)a2);
  if ( *((_QWORD *)this + 12)
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 4) )
  {
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_SImmersiveLauncherViewFramework,
           &GUID_d0fe6f62_dea4_46c9_9dae_36cb139978fa,
           ppvOut) >= 0
      && (*(int (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut[0] + 48LL))(ppvOut[0], v6) >= 0 )
    {
      v3 = v6[0] - *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1;
      if ( v6[0] == *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1 )
        v3 = v6[1] - *(_QWORD *)VIEW_GUID_SEARCHRESULTS.Data4;
      if ( !v3 )
        CImmersiveLauncherSearchManager::_RetryApplyingFilter(this);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  }
  return 0LL;
}
