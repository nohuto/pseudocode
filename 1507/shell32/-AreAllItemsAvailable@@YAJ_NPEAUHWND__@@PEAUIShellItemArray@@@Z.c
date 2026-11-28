/*
 * XREFs of ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180045800
 * Callers:
 *     SHELL32_AreAllItemsAvailable @ 0x1800457F0 (SHELL32_AreAllItemsAvailable.c)
 * Callees:
 *     ?GetUnavailableDueToNetworkConnectivityShellItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemsOfflineAvailability@@PEAPEAU1@@Z @ 0x1800458B8 (-GetUnavailableDueToNetworkConnectivityShellItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemsOfflineAv.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_ShowDialog@CItemsUnavailableDialog@@SAJPEAUHWND__@@W4ItemsOfflineAvailability@@PEBGPEA_N@Z @ 0x1802BD5CC (-s_ShowDialog@CItemsUnavailableDialog@@SAJPEAUHWND__@@W4ItemsOfflineAvailability@@PEBGPEA_N@Z.c)
 *     ?ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z @ 0x1803BAD7C (-ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z.c)
 *     ?ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x1803BAEEC (-ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z.c)
 *     ?UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x1803BAFC8 (-UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z.c)
 *     ?GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803CD780 (-GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CDC40 (-GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AreAllItemsAvailable(char a1, HWND a2, struct IShellItemArray *a3)
{
  int UnavailableDueToNetworkConnectivityShellItems; // r14d
  bool v7; // dl
  unsigned int v8; // esi
  struct IShellItemArray *v10; // rdi
  unsigned __int16 **v11; // r8
  struct IShellItemArray *v12; // rdx
  bool v13; // r8
  struct IShellItem *v14; // rdx
  void **v15; // r9
  struct IShellItem *v16; // rdx
  _BYTE v17[8]; // [rsp+20h] [rbp-50h] BYREF
  struct IShellItem *v18; // [rsp+28h] [rbp-48h] BYREF
  struct IShellItemArray *v19; // [rsp+30h] [rbp-40h] BYREF
  struct _GUID v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h]
  __int64 v22; // [rsp+50h] [rbp-20h]
  _BYTE v23[8]; // [rsp+58h] [rbp-18h] BYREF

  UnavailableDueToNetworkConnectivityShellItems = ((__int64 (__fastcall *)(struct IShellItemArray *, _BYTE *))a3->lpVtbl->GetCount)(
                                                    a3,
                                                    v23);
  if ( UnavailableDueToNetworkConnectivityShellItems >= 0 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v19);
    UnavailableDueToNetworkConnectivityShellItems = GetUnavailableDueToNetworkConnectivityShellItems(
                                                      a3,
                                                      v7,
                                                      (enum ItemsOfflineAvailability *)&v18,
                                                      &v19);
    if ( UnavailableDueToNetworkConnectivityShellItems >= 0 )
    {
      v8 = (unsigned int)v18;
      if ( (_DWORD)v18 )
      {
        UnavailableDueToNetworkConnectivityShellItems = -2144927678;
        if ( a2 || a1 )
        {
          v10 = v19;
          v18 = 0LL;
          *(_QWORD *)v20.Data4 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v18);
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v10->lpVtbl->GetItemAt)(
                 v10,
                 0LL,
                 &v18) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v20.Data4);
            v21 = -1LL;
            v22 = -1LL;
            if ( (int)Windows::Internal::SyncRootHelpers::GetStorageProviderDisplayName(
                        v18,
                        (struct IShellItem *)v20.Data4,
                        v11) >= 0 )
            {
              v17[0] = 0;
              CItemsUnavailableDialog::s_ShowDialog(a2, v8, *(_QWORD *)v20.Data4, v17);
              if ( v17[0] )
              {
                if ( (v8 & 0x20) != 0 )
                {
                  Windows::Internal::SyncRootHelpers::ToggleSyncEnginePauseState(
                    (Windows::Internal::SyncRootHelpers *)v19,
                    0LL,
                    v13);
                }
                else if ( (v8 & 0x10) != 0 )
                {
                  *(_QWORD *)&v20.Data1 = 0LL;
                  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v20);
                  if ( (int)Windows::Internal::SyncRootHelpers::GetSyncRootShellItem(v18, v14, &v20, v15) >= 0 )
                    Windows::Internal::SyncRootHelpers::ResolveItemError(*(struct IShellItem **)&v20.Data1, v16);
                  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v20);
                }
                else
                {
                  LOBYTE(v12) = 1;
                  if ( (int)Windows::Internal::SyncRootHelpers::UpdateItemsAvailability(
                              (Windows::Internal::SyncRootHelpers *)v19,
                              v12,
                              v13) >= 0
                    && (v8 & 1) == 0
                    && (v8 & 4) != 0 )
                  {
                    UnavailableDueToNetworkConnectivityShellItems = 0;
                  }
                }
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v20.Data4);
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v18);
        }
      }
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v19);
  }
  return (unsigned int)UnavailableDueToNetworkConnectivityShellItems;
}
