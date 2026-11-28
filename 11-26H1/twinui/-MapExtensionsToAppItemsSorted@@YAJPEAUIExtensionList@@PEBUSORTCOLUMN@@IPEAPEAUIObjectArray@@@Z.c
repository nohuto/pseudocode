/*
 * XREFs of ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1800F20B4
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800D2D00 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180255590 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@.c)
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180255680 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C705C (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x1800F2220 (-_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV-$CCoSimpleArray@V-$ComPtr@UIAppListItem@@.c)
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::SortEx__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x180386E90 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft--WRL--.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall MapExtensionsToAppItemsSorted(
        struct IExtensionList *a1,
        const struct SORTCOLUMN *a2,
        int a3,
        struct IObjectArray **a4)
{
  unsigned __int64 v4; // rbx
  HRESULT Instance; // edi
  __int64 *ppv; // rax
  unsigned int v10; // esi
  __int64 v11; // rax
  int v12; // eax
  __int64 *v13; // rcx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+48h] [rbp-8h]
  __int64 *v19; // [rsp+88h] [rbp+38h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  pv = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Instance = _MapExtensionsToAppItems(a1, &pv);
  if ( Instance >= 0 )
  {
    if ( a2 )
    {
      if ( a3 != 1 || !(unsigned int)operator==((__int64)a2, (__int64)&PKEY_ItemNameDisplay) )
      {
        Instance = -2147024809;
        goto LABEL_14;
      }
      LODWORD(v19) = a2->direction;
      Instance = CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::SortEx__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_(
                   &pv,
                   &v19);
      if ( Instance < 0 )
        goto LABEL_14;
    }
    v19 = 0LL;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v19);
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_EnumerableObjectCollection,
                 0LL,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 (void **)ppv);
    if ( Instance >= 0 )
    {
      v10 = 0;
      while ( 1 )
      {
        v11 = *v19;
        if ( v10 >= v16 )
          break;
        v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v11 + 40))(v19, *((_QWORD *)pv + v10++));
        Instance = v12;
        if ( v12 < 0 )
          goto LABEL_13;
      }
      Instance = (*(__int64 (__fastcall **)(__int64 *, GUID *, struct IObjectArray **))v11)(
                   v19,
                   &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                   a4);
    }
LABEL_13:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  }
LABEL_14:
  v13 = (__int64 *)pv;
  if ( pv )
  {
    if ( v16 )
    {
      do
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13[v4]);
        v13 = (__int64 *)pv;
        ++v4;
      }
      while ( v4 < v16 );
    }
    CoTaskMemFree(v13);
  }
  return (unsigned int)Instance;
}
