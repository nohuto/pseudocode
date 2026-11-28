/*
 * XREFs of sub_1805AE314 @ 0x1805AE314
 * Callers:
 *     sub_1805AD6C0 @ 0x1805AD6C0 (sub_1805AD6C0.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5120 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B12AC (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805B63D8 (-WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 */

__int64 __fastcall sub_1805AE314(__int64 a1, __int64 a2, struct ITileInfo *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  struct IShortcutInfo *v9; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)&v9);
  if ( ((*(unsigned int (__fastcall **)(_QWORD, __int64, struct IShortcutInfo **))(**(_QWORD **)(a1 + 8) + 64LL))(
          *(_QWORD *)(a1 + 8),
          a2,
          &v9) == -2147023728
     || TileDataLayerAppResolverReconciler::WasShortcutMoved(*(TileDataLayerAppResolverReconciler **)a1, a3, v9))
    && (v6 = TileDataLayerAppResolverReconciler::MoveTileToGraveyard(*(TileDataLayerAppResolverReconciler **)a1, a3),
        v7 = v6,
        v6 < 0) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x464,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6);
  }
  else
  {
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)&v9);
  return v7;
}
