/*
 * XREFs of ??$MakeAndInitialize@VTileDataLayerAppResolverReconciler@@UITileDataLayerAppResolverReconciler@@AEAPEAUITileDataLayerProvider@@AEAPEAUIImmersivePlacesReader@@AEAPEAUIAppRankProvider@@AEAPEAUITileDataLayerListener@@AEAPEAUITaskbarPinListManager@@AEAPEAUIAppsFolderManager@@AEAPEAUIJumpListProvider@@AEAPEAUIProgramTrackingProvider@@AEAPEAUIViewPinUnpinController@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerAppResolverReconciler@@AEAPEAUITileDataLayerProvider@@AEAPEAUIImmersivePlacesReader@@AEAPEAUIAppRankProvider@@AEAPEAUITileDataLayerListener@@AEAPEAUITaskbarPinListManager@@AEAPEAUIAppsFolderManager@@AEAPEAUIJumpListProvider@@AEAPEAUIProgramTrackingProvider@@AEAPEAUIViewPinUnpinController@@@Z @ 0x1805AC118
 * Callers:
 *     ?TileDataLayerAppResolverReconciler_CreateInstance@@YAJPEAUITileDataLayerProvider@@PEAUIImmersivePlacesReader@@PEAUIAppRankProvider@@PEAUITileDataLayerListener@@PEAUITaskbarPinListManager@@PEAUIAppsFolderManager@@PEAUIJumpListProvider@@PEAUIProgramTrackingProvider@@PEAUIViewPinUnpinController@@PEAPEAUITileDataLayerAppResolverReconciler@@@Z @ 0x1805B6320 (-TileDataLayerAppResolverReconciler_CreateInstance@@YAJPEAUITileDataLayerProvider@@PEAUIImmersiv.c)
 * Callees:
 *     ??0TileDataLayerAppResolverReconciler@@QEAA@XZ @ 0x18004BA70 (--0TileDataLayerAppResolverReconciler@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@TileDataLayerAppResolverReconciler@@QEAAJPEAUITileDataLayerProvider@@PEAUIImmersivePlacesReader@@PEAUIAppRankProvider@@PEAUITileDataLayerListener@@PEAUITaskbarPinListManager@@PEAUIAppsFolderManager@@PEAUIJumpListProvider@@PEAUIProgramTrackingProvider@@PEAUIViewPinUnpinController@@@Z @ 0x1805B44F0 (-RuntimeClassInitialize@TileDataLayerAppResolverReconciler@@QEAAJPEAUITileDataLayerProvider@@PEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TileDataLayerAppResolverReconciler,ITileDataLayerAppResolverReconciler,ITileDataLayerProvider * &,IImmersivePlacesReader * &,IAppRankProvider * &,ITileDataLayerListener * &,ITaskbarPinListManager * &,IAppsFolderManager * &,IJumpListProvider * &,IProgramTrackingProvider * &,IViewPinUnpinController * &>(
        _QWORD *a1,
        struct ITileDataLayerProvider **a2,
        struct IImmersivePlacesReader **a3,
        struct IAppRankProvider **a4,
        struct ITileDataLayerListener **a5,
        struct ITaskbarPinListManager **a6,
        struct IAppsFolderManager **a7,
        struct IJumpListProvider **a8,
        struct IProgramTrackingProvider **a9,
        struct IViewPinUnpinController **a10)
{
  TileDataLayerAppResolverReconciler *v14; // rbx
  TileDataLayerAppResolverReconciler *v15; // rax
  int v16; // esi

  *a1 = 0LL;
  v14 = 0LL;
  v15 = (TileDataLayerAppResolverReconciler *)operator new(
                                                (DirectUI *)0xD8,
                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v15 )
  {
    v14 = TileDataLayerAppResolverReconciler::TileDataLayerAppResolverReconciler(v15);
    v16 = TileDataLayerAppResolverReconciler::RuntimeClassInitialize(v14, *a2, *a3, *a4, *a5, *a6, *a7, *a8, *a9, *a10);
    if ( v16 >= 0 )
      v16 = (**(__int64 (__fastcall ***)(TileDataLayerAppResolverReconciler *, GUID *, _QWORD *))v14)(
              v14,
              &GUID_1c488c2e_ffcc_4fc7_bab6_4e38bb4b1d7c,
              a1);
  }
  else
  {
    v16 = -2147024882;
  }
  if ( v14 )
    (*(void (__fastcall **)(TileDataLayerAppResolverReconciler *))(*(_QWORD *)v14 + 16LL))(v14);
  return (unsigned int)v16;
}
