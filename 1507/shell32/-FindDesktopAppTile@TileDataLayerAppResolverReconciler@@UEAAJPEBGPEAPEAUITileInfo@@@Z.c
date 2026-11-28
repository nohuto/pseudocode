/*
 * XREFs of ?FindDesktopAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x18014F0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::FindDesktopAppTile(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2,
        struct ITileInfo **a3)
{
  *a3 = 0LL;
  return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct ITileInfo **))(**((_QWORD **)this + 7)
                                                                                          + 40LL))(
           *((_QWORD *)this + 7),
           a2,
           a3);
}
