/*
 * XREFs of ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x1802725F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocElemCreateForClass @ 0x180105A6C (AssocElemCreateForClass.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18021B02C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1805347F0 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 */

__int64 __fastcall CStoreHandler::Invoke(CStoreHandler *this, struct IDataObject *a2)
{
  int UrlPartFromShellItemName; // ebx
  _WORD *v5; // rax
  void *v6; // rdi
  BOOL IsURLW; // eax
  enum _SIGDN v8; // edx
  enum URL_PART v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  wchar_t *v13; // r8
  void *v14; // rdi
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h]
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v25[96]; // [rsp+D0h] [rbp-30h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  UrlPartFromShellItemName = SHGetItemFromDataObject(
                               a2,
                               DOGIF_DEFAULT,
                               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               &ppv);
  if ( UrlPartFromShellItemName >= 0 )
  {
    v5 = (_WORD *)*((_QWORD *)this + 6);
    if ( v5 && *v5 )
    {
      UrlPartFromShellItemName = StringCchCopyW((char *)v25, 91LL, (char *)L"ms-windows-store:PDP?PFN=");
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_24;
      StringCchCatW(v25, 91LL, *((char **)this + 6));
    }
    else
    {
      v6 = ppv;
      pszPath = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v22 = -1LL;
      v23 = -1LL;
      UrlPartFromShellItemName = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)v6 + 40LL))(
                                   v6,
                                   2147647488LL,
                                   &pszPath);
      if ( UrlPartFromShellItemName >= 0 )
      {
        IsURLW = PathIsURLW(pszPath);
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        if ( IsURLW )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          v18 = -1LL;
          v19 = -1LL;
          UrlPartFromShellItemName = GetUrlPartFromShellItemName((struct IShellItem *)ppv, v8, v9, &v17);
          if ( UrlPartFromShellItemName >= 0 )
          {
            v20 = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
            if ( (int)AssocElemCreateForClass(v10, (__int64)v17, v11, &v20) < 0
              || (v12 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v20 + 48LL))(
                          v20,
                          17760256LL,
                          L"Action Protocol"),
                  v13 = L"ms-windows-store:Assoc?action=",
                  v12 < 0) )
            {
              v13 = (wchar_t *)L"ms-windows-store:Assoc?protocol=";
            }
            UrlPartFromShellItemName = StringCchCopyW((char *)v25, 91LL, (char *)v13);
            if ( UrlPartFromShellItemName >= 0 )
              UrlPartFromShellItemName = StringCchCatW(v25, 91LL, (char *)v17);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
          }
        }
        else
        {
          v14 = ppv;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          v18 = -1LL;
          v19 = -1LL;
          UrlPartFromShellItemName = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v14 + 136LL))(
                                       v14,
                                       &PKEY_FileExtension,
                                       &v17);
          if ( UrlPartFromShellItemName >= 0 )
          {
            UrlPartFromShellItemName = StringCchCopyW((char *)v25, 91LL, (char *)L"ms-windows-store:Assoc?fileext=");
            if ( UrlPartFromShellItemName >= 0 )
              UrlPartFromShellItemName = StringCchCatW(v25, 91LL, (char *)v17 + 2);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    if ( UrlPartFromShellItemName >= 0 )
    {
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.nShow = 1;
      pExecInfo.lpFile = (LPCWSTR)v25;
      if ( ShellExecuteExW(&pExecInfo) )
        UrlPartFromShellItemName = 0;
      else
        UrlPartFromShellItemName = ResultFromKnownLastError();
    }
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)UrlPartFromShellItemName;
}
