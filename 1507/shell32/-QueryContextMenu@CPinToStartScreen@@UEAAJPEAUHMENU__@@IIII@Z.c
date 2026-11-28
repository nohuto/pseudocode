/*
 * XREFs of ?QueryContextMenu@CPinToStartScreen@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18059ABB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DataObj_GetIDList @ 0x180089E20 (DataObj_GetIDList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18009E138 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x18011E564 (IPropertyStore_GetUInt32.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsPinToStartAllowed@CPinToStartScreen@@AEAA_NXZ @ 0x18059C304 (-_IsPinToStartAllowed@CPinToStartScreen@@AEAA_NXZ.c)
 */

__int64 __fastcall CPinToStartScreen::QueryContextMenu(
        CPinToStartScreen *this,
        HMENU a2,
        UINT a3,
        int a4,
        unsigned int a5,
        char a6)
{
  int IDList; // r14d
  void *v8; // rdi
  __int64 v9; // rcx
  ITEMIDLIST *v10; // rcx
  __int64 v11; // rsi
  _WORD *v12; // rax
  __int64 v13; // rdi
  char v14; // r12
  __int64 v15; // rsi
  int v16; // eax
  BOOL v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-A8h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR pszPath; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  WCHAR Buffer[128]; // [rsp+80h] [rbp-80h] BYREF

  IDList = 0;
  if ( CPinToStartScreen::_IsPinToStartAllowed(this) && (a6 & 1) == 0 )
  {
    ppv = 0LL;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 4),
           &IID_IShellLinkW,
           &GUID_0000010b_0000_0000_c000_000000000046,
           &ppvOut) < 0 )
    {
      v9 = *((_QWORD *)this + 7);
      pidl = 0LL;
      IDList = DataObj_GetIDList(v9, 10, (LPITEMIDLIST *)&pidl);
      if ( IDList >= 0 )
      {
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
        IDList = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      }
      v10 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      CoTaskMemFree(v10);
    }
    else
    {
      v8 = ppvOut;
      IDList = -2147467259;
      pszPath = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v27 = -1LL;
      v28 = -1LL;
      if ( !(*(unsigned int (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v8 + 64LL))(v8, &pszPath)
        && (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)&pszPath) )
      {
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
        IDList = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    if ( IDList >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v22);
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v22) >= 0 )
      {
        v11 = v22;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
        *((_QWORD *)this + 10) = -1LL;
        *((_QWORD *)this + 11) = -1LL;
        (*(void (__fastcall **)(__int64, const PROPERTYKEY *, char *))(*(_QWORD *)v11 + 136LL))(
          v11,
          &PKEY_AppUserModel_ID,
          (char *)this + 72);
      }
      v12 = (_WORD *)*((_QWORD *)this + 9);
      if ( (!v12 || !*v12)
        && (*(unsigned int (__fastcall **)(void *, __int64, LPCITEMIDLIST *))(*(_QWORD *)ppv + 48LL))(
             ppv,
             0x20000000LL,
             &pidl) )
      {
        *(_QWORD *)v21 = 0LL;
        Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)v21);
        IDList = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_c1b70261_a4cf_4e49_970e_ef941977e448,
                   (LPVOID *)v21);
        if ( IDList >= 0 )
        {
          v13 = *(_QWORD *)v21;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
          *((_QWORD *)this + 10) = -1LL;
          *((_QWORD *)this + 11) = -1LL;
          IDList = (*(__int64 (__fastcall **)(__int64, void *, char *))(*(_QWORD *)v13 + 120LL))(
                     v13,
                     ppv,
                     (char *)this + 72);
          if ( IDList != -2147217657 )
            IDList = 0;
        }
        Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)v21);
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v22);
      if ( IDList >= 0 )
      {
        v14 = 0;
        if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 9) )
        {
          *(_QWORD *)v21 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v21);
          IDList = CoCreateInstance(
                     &CLSID_AppItemsState,
                     0LL,
                     3u,
                     &GUID_65088add_98dd_14c7_ca72_41d30620c9b1,
                     (LPVOID *)v21);
          if ( IDList >= 0 )
          {
            v22 = 0LL;
            v15 = *(_QWORD *)v21;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
            IDList = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 24LL))(
                       v15,
                       *((_QWORD *)this + 9),
                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       &v22);
            if ( IDList >= 0 )
            {
              IDList = IPropertyStore_GetUInt32(v22, (__int64)&PKEY_Launcher_ViewID, (ULONG *)&pidl);
              if ( IDList >= 0 )
              {
                if ( (_DWORD)pidl )
                {
                  v14 = 0;
                  v16 = 1;
                }
                else
                {
                  v14 = 1;
                  v16 = 2;
                }
                *((_DWORD *)this + 12) = v16;
              }
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v21);
        }
        if ( IDList >= 0 )
        {
          LoadStringW((HINSTANCE)&_ImageBase, v14 != 0 ? 51394 : 51201, Buffer, 128);
          InsertMenuW(a2, a3, 0x400u, (unsigned int)(a4 + 1), Buffer);
          IDList = 2;
        }
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)IDList;
}
