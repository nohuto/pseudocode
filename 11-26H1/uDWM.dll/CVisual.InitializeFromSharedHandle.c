/*
 * XREFs of ?InitializeFromSharedHandle@CVisual@@MEAAJPEAX@Z
 * Callers:
 *     ?CreateFromSharedHandle@CVisual@@SAJPEAXPEAPEAV1@@Z
 *     ?CreateFromSharedHandle@CWindowTarget@@SAJPEAXPEAPEAV1@@Z
 * Callees:
 *     ?CreateVisualProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CVisual::InitializeFromSharedHandle(struct CVisualProxy **this, __int64 a2, __int64 a3, __int64 a4)
{
  signed __int32 VisualProxyFromSharedHandle; // eax
  unsigned __int32 v5; // ebx

  VisualProxyFromSharedHandle = CCompositor::CreateVisualProxyFromSharedHandle(
                                  *((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6),
                                  a2,
                                  this + 2,
                                  a4);
  v5 = VisualProxyFromSharedHandle;
  if ( VisualProxyFromSharedHandle < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, VisualProxyFromSharedHandle, 0x49u, 0LL);
  }
  return v5;
}
