/*
 * XREFs of ?CreateVisualProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualProxy@@@Z
 * Callers:
 *     ?EnsureClientAreaVisualProxy@CWindowData@@QEAAJXZ
 *     ?InitializeFromSharedHandle@CVisual@@MEAAJPEAX@Z
 * Callees:
 *     ??$CreateFromSharedHandle@VCVisualProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCVisualProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateVisualProxyFromSharedHandle(
        CCompositor *this,
        __int64 a2,
        struct CVisualProxy **a3,
        __int64 a4)
{
  return CResourceProxy::CreateFromSharedHandle<CVisualProxy>(*((_QWORD *)this + 3), a2, (unsigned int **)a3, a4);
}
