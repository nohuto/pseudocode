/*
 * XREFs of ?_GetSortedAppsFolder@CTileCache@@IEAAJPEAPEAUIShellFolder@@@Z @ 0x180101354
 * Callers:
 *     ?_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z @ 0x180101034 (-_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z.c)
 *     ?Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x180102830 (-Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPE.c)
 *     ?IsCacheFileInOrder@CTileCache@@UEAAHXZ @ 0x18031BC60 (-IsCacheFileInOrder@CTileCache@@UEAAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCache::_GetSortedAppsFolder(CTileCache *this, struct IShellFolder **a2)
{
  HRESULT v4; // edi
  LPVOID v5; // rdi
  __int64 v6; // rdi
  struct IShellFolder *v7; // rbx
  void *v9; // [rsp+30h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-11h] BYREF
  __int64 v11; // [rsp+40h] [rbp-9h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-1h] BYREF
  __int128 v13; // [rsp+50h] [rbp+7h] BYREF
  int v14; // [rsp+60h] [rbp+17h]
  int v15; // [rsp+64h] [rbp+1Bh]
  __int128 v16; // [rsp+68h] [rbp+1Fh]
  int v17; // [rsp+78h] [rbp+2Fh]
  int v18; // [rsp+7Ch] [rbp+33h]

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_SearchFolderItemFactory, 0LL, 1u, &GUID_a0ffbc28_5482_4366_be27_3e81e78e06c2, &ppv);
  if ( v4 >= 0 )
  {
    psi = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
    v4 = SHGetKnownFolderItem(
           &FOLDERID_AppsFolder,
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&psi);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
      v4 = SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v9);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)ppv + 88LL))(ppv, v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v9);
        if ( (*(int (__fastcall **)(CTileCache *, void **))(*(_QWORD *)this + 224LL))(this, &v9) >= 0 )
          v4 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)ppv + 96LL))(ppv, v9);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v9);
        if ( v4 >= 0 )
        {
          v13 = PKEY_Launcher_GroupID;
          v14 = 3;
          v17 = 2;
          v16 = PKEY_Launcher_Order;
          v15 = 1;
          v18 = 1;
          v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int128 *))(*(_QWORD *)ppv + 64LL))(ppv, 2LL, &v13);
          if ( v4 >= 0 )
          {
            v11 = 0LL;
            v5 = ppv;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
            v4 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v5 + 104LL))(
                   v5,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v11);
            if ( v4 >= 0 )
            {
              v9 = 0LL;
              v6 = v11;
              Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v9);
              v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)v6 + 24LL))(
                     v6,
                     0LL,
                     &BHID_SFObject,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     &v9);
              if ( v4 >= 0 )
              {
                v7 = (struct IShellFolder *)v9;
                if ( v9 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 8LL))(v9);
                  v7 = (struct IShellFolder *)v9;
                }
                *a2 = v7;
                v4 = 0;
              }
              Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v9);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
