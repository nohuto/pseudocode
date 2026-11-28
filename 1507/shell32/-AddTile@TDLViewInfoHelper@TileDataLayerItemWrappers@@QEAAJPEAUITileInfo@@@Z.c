/*
 * XREFs of ?AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z @ 0x180006320
 * Callers:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@_N@Z @ 0x180006F68 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@_N@Z.c)
 *     ?AddToRecentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x18004BDA0 (-AddToRecentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     sub_1805AE204 @ 0x1805AE204 (sub_1805AE204.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805AF5F8 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ?HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1805B0D00 (-HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B12AC (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805B25F0 (-PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcu.c)
 *     ?ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmersivePlacesReader@@@Z @ 0x1805B2F00 (-ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmers.c)
 *     ?PinTileToGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BEE5C (-PinTileToGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV-$ComP.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::AddTile(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this,
        struct ITileInfo *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // edi
  struct ITileInfo **v9; // rax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct ITileInfo *v12; // [rsp+30h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, struct ITileInfo *))(**((_QWORD **)this + 21) + 24LL))(
         *((_QWORD *)this + 21),
         a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v12 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
    v7 = *((_QWORD *)this + 4);
    v8 = 0;
    if ( v7 != *((_QWORD *)this + 6)
      || (v8 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                 (char *)this + 24,
                 v7 + 1),
          v8 >= 0) )
    {
      v9 = (struct ITileInfo **)(*((_QWORD *)this + 3) + 8 * (*((_QWORD *)this + 4))++);
      if ( v9 )
      {
        *v9 = 0LL;
        if ( v9 != &v12 )
        {
          v12 = 0LL;
          *v9 = a2;
        }
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    if ( v8 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3C3,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v8,
        v10);
      return (unsigned int)v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3C2,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v4,
      v10);
    return v5;
  }
}
