/*
 * XREFs of ?CanPinItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180283720
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppsFolderItemState::CanPinItem(
        CAppsFolderItemState *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  __int64 v6; // rdi
  int Instance; // ebx
  __int64 v8; // rdi
  int v9; // eax
  unsigned __int16 *v10; // r8
  _WORD *v12; // [rsp+30h] [rbp-69h] BYREF
  __int64 v13; // [rsp+38h] [rbp-61h]
  __int64 v14; // [rsp+40h] [rbp-59h]
  __int64 v15; // [rsp+48h] [rbp-51h] BYREF
  GUID pguid; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v17[80]; // [rsp+60h] [rbp-39h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v15) >= 0 )
  {
    v6 = v15;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    (*(void (__fastcall **)(__int64, const PROPERTYKEY *, _WORD **))(*(_QWORD *)v6 + 136LL))(
      v6,
      &PKEY_AppUserModel_ID,
      &v12);
  }
  Instance = 0;
  if ( !v12 || !*v12 )
  {
    if ( !*((_QWORD *)this + 13) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_c1b70261_a4cf_4e49_970e_ef941977e448,
                   (LPVOID *)this + 13);
      if ( Instance < 0 )
        goto LABEL_15;
    }
    v8 = *((_QWORD *)this + 13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v9 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, _WORD **))(*(_QWORD *)v8 + 120LL))(v8, a2, &v12);
    Instance = v9;
    if ( v9 < 0 )
    {
      if ( v9 != -2147217657 )
      {
        Instance = CoCreateGuid(&pguid);
        if ( Instance < 0 )
          goto LABEL_15;
        Instance = SHStringFromGUIDW(&pguid, v17, 40LL);
        if ( Instance < 0 )
          goto LABEL_15;
        Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)&v12,
                     (__int64)v17,
                     0xFFFFFFFFFFFFFFFFuLL);
      }
      if ( Instance < 0 )
        goto LABEL_15;
    }
  }
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v12) )
  {
    v12 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
    *a3 = v10;
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)Instance;
}
