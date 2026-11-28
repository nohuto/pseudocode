/*
 * XREFs of ?MakeIconicThumbnailSource@DCompThumbnailHelpers@@YAJPEAUIImmersiveApplication@@PEAUtagSIZE@@PEAPEAUHWND__@@@Z @ 0x180249674
 * Callers:
 *     ?SetWillTerminate@CDragVisual@@UEAAXXZ @ 0x1804DCB10 (-SetWillTerminate@CDragVisual@@UEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RegisterIconicAppWndClass@DCompThumbnailHelpers@@YAXXZ @ 0x180249868 (-_RegisterIconicAppWndClass@DCompThumbnailHelpers@@YAXXZ.c)
 */

__int64 __fastcall DCompThumbnailHelpers::MakeIconicThumbnailSource(
        DCompThumbnailHelpers *this,
        void **a2,
        HWND *a3,
        HWND *a4)
{
  HWND WindowInBand; // rsi
  HRESULT Error; // ebx
  __int64 v9; // [rsp+70h] [rbp+7h] BYREF
  __int64 v10; // [rsp+78h] [rbp+Fh]
  __int64 v11; // [rsp+80h] [rbp+17h]
  __int16 v12; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v13; // [rsp+90h] [rbp+27h]
  void *ppv; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 pvAttribute; // [rsp+E0h] [rbp+77h] BYREF

  if ( a2 )
    ppv = *a2;
  *a3 = 0LL;
  DCompThumbnailHelpers::_RegisterIconicAppWndClass(this);
  WindowInBand = (HWND)CreateWindowInBand(136315008LL, L"IconicAppWnd", &pszStr1, 0x80000000LL, 0, 0);
  if ( WindowInBand || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    Error = (*(__int64 (__fastcall **)(DCompThumbnailHelpers *, __int64 *))(*(_QWORD *)this + 32LL))(this, &v9);
    if ( Error >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      Error = SHGetPropertyStoreForWindow(WindowInBand, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
      if ( Error >= 0 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&pvAttribute, (struct IPropertyStore *)ppv);
        v12 = 31;
        v13 = v9;
        Error = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)pvAttribute + 48LL))(
                  pvAttribute,
                  &PKEY_AppUserModel_ID,
                  &v12);
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&pvAttribute);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    if ( Error < 0 )
    {
      if ( WindowInBand )
        DestroyWindow(WindowInBand);
    }
    else
    {
      LODWORD(ppv) = 1;
      DwmSetWindowAttribute(WindowInBand, 7u, &ppv, 4u);
      LODWORD(pvAttribute) = 1;
      DwmSetWindowAttribute(WindowInBand, 0xDu, &pvAttribute, 4u);
      ShowWindow(WindowInBand, 8);
      *a3 = WindowInBand;
    }
  }
  return (unsigned int)Error;
}
