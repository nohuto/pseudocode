/*
 * XREFs of ?CreateGeometryProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCBaseGeometryProxy@@@Z
 * Callers:
 *     ?ClipChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ??$CreateFromSharedHandle@VCBaseGeometryProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCBaseGeometryProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateGeometryProxyFromSharedHandle(
        CCompositor *this,
        __int64 a2,
        struct CBaseGeometryProxy **a3)
{
  return CResourceProxy::CreateFromSharedHandle<CBaseGeometryProxy>(*((_QWORD *)this + 3), a2, a3);
}
