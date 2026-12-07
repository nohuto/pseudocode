/*
 * XREFs of ??$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataObject@@@Z
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z
 * Callees:
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto<IDataObject * &>(struct IDataObject **a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  if ( FavoritesTelemetry::IsEnabled((__int64)a1) )
  {
    v3 = wil::details::static_lazy<FavoritesTelemetry>::get(
           v2,
           (void (__cdecl *)())_lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
    FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto_((FavoritesTelemetry *)v3, *a1);
  }
}
