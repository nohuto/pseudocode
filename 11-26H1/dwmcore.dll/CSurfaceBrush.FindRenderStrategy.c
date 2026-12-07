/*
 * XREFs of ?FindRenderStrategy@CSurfaceBrush@@SAPEBVCSurfaceRenderStrategy@1@PEBVCResource@@@Z
 * Callers:
 *     ?OnChanged@CSurfaceBrush@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnSurfaceChanging@CSurfaceBrush@@QEAAJPEAVCResource@@@Z
 *     ?SetSurfaceInternal@CSurfaceBrush@@QEAAJPEAVCResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?FindCommonRenderStrategy@CSurfaceBrush@@KAPEBVCSurfaceRenderStrategy@1@PEBVCResource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void **__fastcall CSurfaceBrush::FindRenderStrategy(const struct CResource *a1)
{
  if ( a1 && (*(unsigned __int8 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 107LL) )
  {
    return off_1802E33E8;
  }
  else
  {
    return CSurfaceBrush::FindCommonRenderStrategy(a1);
  }
}
