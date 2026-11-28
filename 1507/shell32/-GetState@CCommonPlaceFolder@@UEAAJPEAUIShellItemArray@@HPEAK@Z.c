/*
 * XREFs of ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18036CDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x18024691C (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?WatchCurrentThread@FavoritesTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18036DF70 (-WatchCurrentThread@FavoritesTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z @ 0x18036E218 (-_AllowDropItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ @ 0x18036E2EC (-_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x18036E760 (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall CCommonPlaceFolder::GetState(IUnknown **this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  unsigned int v7; // esi
  HRESULT v8; // eax
  HRESULT v9; // ebx
  void *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  int CountOnBackgroundThread; // eax
  __int64 v14; // rdx
  struct IShellItem *v16; // [rsp+20h] [rbp-39h] BYREF
  struct IItemCollection *v17; // [rsp+28h] [rbp-31h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-21h] BYREF
  void *v20[10]; // [rsp+40h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 5;
  FavoritesTelemetry::WatchCurrentThread(v20, "CCommonPlaceFolder::GetState");
  v7 = 0;
  if ( CCommonPlaceFolder::_CanAddFavoriteInBrowser((CCommonPlaceFolder *)(this - 13)) )
  {
    if ( !a3 )
    {
      v7 = -2147483638;
      goto LABEL_20;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
    v8 = IUnknown_QueryService(this[2], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x190,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v8);
      v7 = v9;
LABEL_19:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_20;
    }
    v10 = ppvOut;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v16);
    v11 = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellItem **))(*(_QWORD *)v10 + 40LL))(
            v10,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            &v16);
    v12 = v11;
    if ( v11 >= 0 )
    {
      if ( !_AllowDropItem(v16) )
      {
LABEL_18:
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v16);
        goto LABEL_19;
      }
      *a4 = 0;
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
      CountOnBackgroundThread = CCommonPlaceFolder::_QueryLinks(v16, &v17);
      v12 = CountOnBackgroundThread;
      if ( CountOnBackgroundThread >= 0 )
      {
        CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(v17, 0LL, &v19);
        v12 = CountOnBackgroundThread;
        if ( CountOnBackgroundThread >= 0 )
        {
          if ( v19 )
            *a4 |= 8u;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
          goto LABEL_18;
        }
        v14 = 412LL;
      }
      else
      {
        v14 = 409LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)CountOnBackgroundThread);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x192,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v11);
    }
    v7 = v12;
    goto LABEL_18;
  }
LABEL_20:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v20);
  return v7;
}
