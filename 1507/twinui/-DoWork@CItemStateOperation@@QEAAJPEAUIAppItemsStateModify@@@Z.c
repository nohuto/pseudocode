/*
 * XREFs of ?DoWork@CItemStateOperation@@QEAAJPEAUIAppItemsStateModify@@@Z @ 0x180283B90
 * Callers:
 *     ?_ProcessAndCommitItems@CAppsFolderItemState@@AEAAJ_KPEAH1@Z @ 0x180284B84 (-_ProcessAndCommitItems@CAppsFolderItemState@@AEAAJ_KPEAH1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CItemStateOperation::DoWork(CItemStateOperation *this, struct IAppItemsStateModify *a2)
{
  HRESULT v4; // ebx
  unsigned int (__fastcall *v5)(struct IAppItemsStateModify *, _QWORD, __int64); // rbx
  __int64 v6; // r8
  __int16 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  void *ppv; // [rsp+80h] [rbp+30h] BYREF
  void *v12; // [rsp+90h] [rbp+40h] BYREF
  LPVOID v13; // [rsp+98h] [rbp+48h] BYREF

  switch ( *(_DWORD *)this )
  {
    case 0:
      return (unsigned int)(*(__int64 (__fastcall **)(struct IAppItemsStateModify *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 40LL))(
                             a2,
                             *((_QWORD *)this + 1),
                             *((_QWORD *)this + 2),
                             *((unsigned int *)this + 8));
    case 1:
      return (unsigned int)(*(__int64 (__fastcall **)(struct IAppItemsStateModify *, _QWORD, _QWORD))(*(_QWORD *)a2 + 48LL))(
                             a2,
                             *((_QWORD *)this + 1),
                             *((_QWORD *)this + 2));
    case 2:
      v5 = *(unsigned int (__fastcall **)(struct IAppItemsStateModify *, _QWORD, __int64))(*(_QWORD *)a2 + 56LL);
      goto LABEL_23;
    case 3:
      v5 = *(unsigned int (__fastcall **)(struct IAppItemsStateModify *, _QWORD, __int64))(*(_QWORD *)a2 + 64LL);
      goto LABEL_23;
    case 4:
      return (unsigned int)(*(__int64 (__fastcall **)(struct IAppItemsStateModify *, _QWORD, _QWORD))(*(_QWORD *)a2 + 96LL))(
                             a2,
                             *((_QWORD *)this + 1),
                             *((_QWORD *)this + 6));
    case 5:
      v5 = *(unsigned int (__fastcall **)(struct IAppItemsStateModify *, _QWORD, __int64))(*(_QWORD *)a2 + 104LL);
      goto LABEL_26;
    case 6:
      v5 = *(unsigned int (__fastcall **)(struct IAppItemsStateModify *, _QWORD, __int64))(*(_QWORD *)a2 + 112LL);
LABEL_26:
      v6 = *((unsigned int *)this + 9);
      return v5(a2, *((_QWORD *)this + 1), v6);
    case 7:
      v5 = *(unsigned int (__fastcall **)(struct IAppItemsStateModify *, _QWORD, __int64))(*(_QWORD *)a2 + 120LL);
LABEL_23:
      v6 = *((unsigned int *)this + 10);
      return v5(a2, *((_QWORD *)this + 1), v6);
    case 8:
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      v4 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
      if ( v4 >= 0 )
      {
        v9 = 31;
        v10 = *((_QWORD *)this + 6);
        v4 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               &PKEY_AppUserModel_ID,
               &v9);
        if ( v4 >= 0 )
        {
          LODWORD(v10) = 0;
          v9 = 19;
          v4 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &PKEY_AppUserModel_HostEnvironment,
                 &v9);
          if ( v4 >= 0 )
          {
            LODWORD(v10) = 0;
            v9 = 19;
            v4 = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   &PKEY_Launcher_TileSize,
                   &v9);
            if ( v4 >= 0 )
            {
              v13 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
              v4 = CoCreateInstance(&CLSID_PinToStartScreen, 0LL, 3u, &GUID_37bdef86_7df7_4ab0_9d57_40613a5d31ce, &v13);
              if ( v4 >= 0 )
              {
                v12 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
                v4 = SHCreateItemFromIDList(
                       *((LPCITEMIDLIST *)this + 3),
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &v12);
                if ( v4 >= 0 )
                  v4 = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD))(*(_QWORD *)v13 + 24LL))(
                         v13,
                         v12,
                         *((_QWORD *)this + 6));
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(struct IAppItemsStateModify *, _QWORD, void *, __int64, _DWORD))(*(_QWORD *)a2 + 24LL))(
                       a2,
                       *((_QWORD *)this + 6),
                       ppv,
                       32LL,
                       0);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      break;
    default:
      v4 = -2147467259;
      break;
  }
  return (unsigned int)v4;
}
