/*
 * XREFs of ?CreateVisualGroupProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualGroupProxy@@@Z
 * Callers:
 *     ?BuildCaptureWindowVisualExclusionList@CCaptureManager@@UEAAJPEAXAEBV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 * Callees:
 *     ??$CreateFromSharedHandle@VCVisualGroupProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCVisualGroupProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateVisualGroupProxyFromSharedHandle(
        struct IDwmChannel **this,
        __int64 a2,
        struct CVisualGroupProxy **a3)
{
  return CResourceProxy::CreateFromSharedHandle<CVisualGroupProxy>(this[3], a2, a3);
}
