/*
 * XREFs of ?Initialize@CVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateVisualProxy@CCompositor@@QEAAJPEAPEAVCVisualProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CVisual::Initialize(struct CVisualProxy **this)
{
  signed __int32 VisualProxy; // eax
  unsigned __int32 v2; // ebx

  VisualProxy = CCompositor::CreateVisualProxy(
                  *((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6),
                  this + 2);
  v2 = VisualProxy;
  if ( VisualProxy < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, VisualProxy, 0x3Eu, 0LL);
  }
  return v2;
}
