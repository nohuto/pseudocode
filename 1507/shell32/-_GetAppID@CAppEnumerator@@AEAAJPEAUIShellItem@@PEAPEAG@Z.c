/*
 * XREFs of ?_GetAppID@CAppEnumerator@@AEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1800FAD74
 * Callers:
 *     sub_1800FAAC8 @ 0x1800FAAC8 (sub_1800FAAC8.c)
 *     sub_1805A2784 @ 0x1805A2784 (sub_1805A2784.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppEnumerator::_GetAppID(CAppEnumerator *this, struct IShellItem *a2, unsigned __int16 **a3)
{
  __int64 v6; // rdi
  HRESULT Instance; // ebx
  unsigned __int16 *v8; // rax
  __int64 *ppv; // rsi
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned __int16 *v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v16) >= 0 )
  {
    v6 = v16;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    Instance = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v6 + 136LL))(
                 v6,
                 &PKEY_AppUserModel_ID,
                 &v13);
    if ( Instance >= 0 )
      goto LABEL_3;
  }
  ppv = (__int64 *)((char *)this + 8);
  if ( *ppv
    || (Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(ppv),
        Instance = CoCreateInstance(
                     &CLSID_StartMenuCacheAndAppResolver,
                     0LL,
                     1u,
                     &GUID_c1b70261_a4cf_4e49_970e_ef941977e448,
                     (LPVOID *)ppv),
        Instance >= 0) )
  {
    v11 = *ppv;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    Instance = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, unsigned __int16 **))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 a2,
                 &v13);
    if ( Instance >= 0
      || (v12 = *ppv,
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13),
          v14 = -1LL,
          v15 = -1LL,
          Instance = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, unsigned __int16 **))(*(_QWORD *)v12
                                                                                                  + 120LL))(
                       v12,
                       a2,
                       &v13),
          Instance >= 0) )
    {
LABEL_3:
      v8 = v13;
      v13 = 0LL;
      v15 = 0LL;
      v14 = 0LL;
      *a3 = v8;
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)Instance;
}
