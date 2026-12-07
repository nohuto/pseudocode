/*
 * XREFs of ?CreateVisualTargetProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualTargetProxy@@@Z
 * Callers:
 *     ?EnsureDCompResources@CDesktopManager@@QEAAJXZ
 *     ?RegisterSharedThumbnailVisual@CWindowList@@UEAAJPEAUHWND__@@0HHAEBU_DWM_THUMBNAIL_PROPERTIES@@T_LARGE_INTEGER@@PEAX@Z
 *     ?RegisterSharedVirtualDesktopVisual@CWindowList@@UEAAJPEAUHWND__@@T_LARGE_INTEGER@@PEAX@Z
 * Callees:
 *     ??$CreateFromSharedHandle@VCVisualTargetProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCVisualTargetProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateVisualTargetProxyFromSharedHandle(
        struct IDwmChannel **this,
        __int64 a2,
        struct CVisualTargetProxy **a3)
{
  return CResourceProxy::CreateFromSharedHandle<CVisualTargetProxy>(this[3], a2, a3);
}
