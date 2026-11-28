/*
 * XREFs of ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x18027EB8C
 * Callers:
 *     ??$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataObject@@@Z @ 0x180330FF4 (--$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataO.c)
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x180344D88 (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z.c)
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x180427C24 (_lambda_1cadacd0c1a3152fd96be4757a642f32_--operator().c)
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180428550 (-Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z @ 0x1804291C0 (-Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z.c)
 *     ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z @ 0x18042926C (-Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x18042932C (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x1804298DC (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x18027EBC8 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 */

bool __fastcall FavoritesTelemetry::IsEnabled(__int64 a1)
{
  _DWORD *v1; // rcx

  v1 = *(_DWORD **)(wil::details::static_lazy<FavoritesTelemetry>::get(
                      a1,
                      _lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_)
                  + 8);
  return v1 && *v1 && tlgKeywordOn((__int64)v1, 0LL);
}
