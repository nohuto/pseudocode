/*
 * XREFs of ?_ShowError@CAppInstallHelper@@AEAAJJ@Z @ 0x180285464
 * Callers:
 *     ?_Begin@CAppInstallHelper@@AEAAJW4InstallStage@1@J@Z @ 0x180285354 (-_Begin@CAppInstallHelper@@AEAAJW4InstallStage@1@J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180513AE8 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_.c)
 */

__int64 __fastcall CAppInstallHelper::_ShowError(CAppInstallHelper *this, unsigned int a2)
{
  int v4; // ebx
  int v5; // eax
  const struct tagLOCAL_OBJECT_ENTRY *v6; // rcx
  wchar_t *v8[4]; // [rsp+30h] [rbp-20h] BYREF
  char v9; // [rsp+78h] [rbp+28h] BYREF
  void *v10; // [rsp+80h] [rbp+30h] BYREF

  if ( a2 == -2147023293 || a2 == -2147009284 )
  {
    memset(v8, 0, 24);
    if ( !*((_BYTE *)this + 112) || a2 == -2147009284 )
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             v8,
             L"ms-windows-store:Remediation?PFN=%s&PN=%s&appId=%s&errorCode=%d&appxState=0",
             *((_QWORD *)this + 5),
             *((_QWORD *)this + 8),
             *((_QWORD *)this + 11),
             -2147009284);
    else
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             v8,
             L"ms-windows-store:InstallProgress?PFN=%s",
             *((_QWORD *)this + 5));
    v4 = v5;
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v10 = 0LL;
      v4 = FindObjectInListAndCallCreator(
             v6,
             &CLSID_ActivationStoreHelper,
             &GUID_a1dffaf7_0f96_44c0_a97e_507291947d64,
             &v10);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, _QWORD, wchar_t *))(*(_QWORD *)v10 + 24LL))(
               v10,
               7LL,
               a2,
               *((_QWORD *)this + 11),
               v8[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  }
  else
  {
    return (unsigned int)MaybeShowActivationErrorPopupIfCritical(
                           a2,
                           PackageOrigin_Unknown,
                           *((const unsigned __int16 **)this + 11),
                           (enum ACTIVATIONERROR_DISMISS_METHOD *)&v9);
  }
  return (unsigned int)v4;
}
