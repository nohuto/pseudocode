/*
 * XREFs of ?RuntimeClassInitialize@TileDataLayerAppResolverReconciler@@QEAAJPEAUITileDataLayerProvider@@PEAUIImmersivePlacesReader@@PEAUIAppRankProvider@@PEAUITileDataLayerListener@@PEAUITaskbarPinListManager@@PEAUIAppsFolderManager@@PEAUIJumpListProvider@@PEAUIProgramTrackingProvider@@PEAUIViewPinUnpinController@@@Z @ 0x1805B44F0
 * Callers:
 *     ??$MakeAndInitialize@VTileDataLayerAppResolverReconciler@@UITileDataLayerAppResolverReconciler@@AEAPEAUITileDataLayerProvider@@AEAPEAUIImmersivePlacesReader@@AEAPEAUIAppRankProvider@@AEAPEAUITileDataLayerListener@@AEAPEAUITaskbarPinListManager@@AEAPEAUIAppsFolderManager@@AEAPEAUIJumpListProvider@@AEAPEAUIProgramTrackingProvider@@AEAPEAUIViewPinUnpinController@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerAppResolverReconciler@@AEAPEAUITileDataLayerProvider@@AEAPEAUIImmersivePlacesReader@@AEAPEAUIAppRankProvider@@AEAPEAUITileDataLayerListener@@AEAPEAUITaskbarPinListManager@@AEAPEAUIAppsFolderManager@@AEAPEAUIJumpListProvider@@AEAPEAUIProgramTrackingProvider@@AEAPEAUIViewPinUnpinController@@@Z @ 0x1805AC118 (--$MakeAndInitialize@VTileDataLayerAppResolverReconciler@@UITileDataLayerAppResolverReconciler@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TileDataLayerLookup_CreateInstance@@YAJPEAUITileDataLayerProvider@@U_GUID@@PEAPEAUITileDataLayerLookup@@@Z @ 0x1800B85D0 (-TileDataLayerLookup_CreateInstance@@YAJPEAUITileDataLayerProvider@@U_GUID@@PEAPEAUITileDataLaye.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??4?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z @ 0x180155620 (--4-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RuntimeClassInitialize(
        TileDataLayerAppResolverReconciler *this,
        struct ITileDataLayerProvider *a2,
        struct IImmersivePlacesReader *a3,
        struct IAppRankProvider *a4,
        struct ITileDataLayerListener *a5,
        struct ITaskbarPinListManager *a6,
        struct IAppsFolderManager *a7,
        struct IJumpListProvider *a8,
        struct IProgramTrackingProvider *a9,
        struct IViewPinUnpinController *a10)
{
  struct ITileDataLayerProvider **v10; // r15
  struct ITileDataLayerListener *v14; // rbx
  struct ITaskbarPinListManager *v15; // rsi
  struct IAppsFolderManager *v16; // rsi
  struct IJumpListProvider *v17; // rsi
  struct IProgramTrackingProvider *v18; // rsi
  struct IViewPinUnpinController *v19; // rsi
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rdx
  struct _GUID v24; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v26; // [rsp+50h] [rbp+20h] BYREF

  v10 = (struct ITileDataLayerProvider **)((char *)this + 144);
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::operator=((OneCoreDataHelpers::TileDataLayerProvider **)this + 18, a2);
  if ( *((struct IImmersivePlacesReader **)this + 20) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IImmersivePlacesReader *))(*(_QWORD *)a3 + 8LL))(a3);
    v26 = *((_QWORD *)this + 20);
    *((_QWORD *)this + 20) = a3;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v26);
  }
  if ( *((struct IAppRankProvider **)this + 19) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(struct IAppRankProvider *))(*(_QWORD *)a4 + 8LL))(a4);
    v26 = *((_QWORD *)this + 19);
    *((_QWORD *)this + 19) = a4;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v26);
  }
  v14 = a5;
  if ( *((struct ITileDataLayerListener **)this + 21) != a5 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&a5);
    a5 = (struct ITileDataLayerListener *)*((_QWORD *)this + 21);
    *((_QWORD *)this + 21) = v14;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a5);
  }
  v15 = a6;
  if ( *((struct ITaskbarPinListManager **)this + 22) != a6 )
  {
    if ( a6 )
      (*(void (__fastcall **)(struct ITaskbarPinListManager *))(*(_QWORD *)a6 + 8LL))(a6);
    a5 = (struct ITileDataLayerListener *)*((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = v15;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&a5);
  }
  v16 = a7;
  if ( *((struct IAppsFolderManager **)this + 23) != a7 )
  {
    if ( a7 )
      (*(void (__fastcall **)(struct IAppsFolderManager *))(*(_QWORD *)a7 + 8LL))(a7);
    a5 = (struct ITileDataLayerListener *)*((_QWORD *)this + 23);
    *((_QWORD *)this + 23) = v16;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&a5);
  }
  v17 = a8;
  if ( *((struct IJumpListProvider **)this + 24) != a8 )
  {
    if ( a8 )
      (*(void (__fastcall **)(struct IJumpListProvider *))(*(_QWORD *)a8 + 8LL))(a8);
    a5 = (struct ITileDataLayerListener *)*((_QWORD *)this + 24);
    *((_QWORD *)this + 24) = v17;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&a5);
  }
  v18 = a9;
  if ( *((struct IProgramTrackingProvider **)this + 25) != a9 )
  {
    if ( a9 )
      (*(void (__fastcall **)(struct IProgramTrackingProvider *))(*(_QWORD *)a9 + 8LL))(a9);
    a5 = (struct ITileDataLayerListener *)*((_QWORD *)this + 25);
    *((_QWORD *)this + 25) = v18;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&a5);
  }
  v19 = a10;
  if ( *((struct IViewPinUnpinController **)this + 26) != a10 )
  {
    if ( a10 )
      (*(void (__fastcall **)(struct IViewPinUnpinController *))(*(_QWORD *)a10 + 8LL))(a10);
    a5 = (struct ITileDataLayerListener *)*((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = v19;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a5);
  }
  v24.Data1 = -1357569415;
  *(_DWORD *)&v24.Data2 = 1121719616;
  *(_DWORD *)v24.Data4 = -362308704;
  *(_DWORD *)&v24.Data4[4] = 119227209;
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)this + 11);
  v20 = TileDataLayerLookup_CreateInstance(*v10, &v24, (struct ITileDataLayerLookup **)this + 11);
  v21 = v20;
  if ( v20 < 0 )
  {
    v22 = 76LL;
LABEL_33:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v22,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v20);
    return v21;
  }
  v24.Data1 = 1812465331;
  *(_DWORD *)&v24.Data2 = 1298267180;
  *(_DWORD *)v24.Data4 = -356975444;
  *(_DWORD *)&v24.Data4[4] = 121144994;
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)this + 12);
  v20 = TileDataLayerLookup_CreateInstance(*v10, &v24, (struct ITileDataLayerLookup **)this + 12);
  v21 = v20;
  if ( v20 < 0 )
  {
    v22 = 77LL;
    goto LABEL_33;
  }
  v24.Data1 = 1787826451;
  *(_DWORD *)&v24.Data2 = 1225259633;
  *(_DWORD *)v24.Data4 = -295058528;
  *(_DWORD *)&v24.Data4[4] = -987248449;
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)this + 13);
  v20 = TileDataLayerLookup_CreateInstance(*v10, &v24, (struct ITileDataLayerLookup **)this + 13);
  v21 = v20;
  if ( v20 < 0 )
  {
    v22 = 78LL;
    goto LABEL_33;
  }
  return 0LL;
}
