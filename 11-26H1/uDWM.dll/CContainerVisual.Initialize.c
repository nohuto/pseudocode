/*
 * XREFs of ?Initialize@CContainerVisual@@MEAAJXZ
 * Callers:
 *     ?Create@CTopLevelWindow3D@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBackgroundTreatmentVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBorder@@SAJPEAPEAV1@@Z
 *     ?Initialize@CAccent@@MEAAJXZ
 *     ?Initialize@CAcrylicSheet@@EEAAJXZ
 *     ?Initialize@CButton@@MEAAJXZ
 *     ?Initialize@CDesktopThumbnailBase@@MEAAJXZ
 *     ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 *     ?Initialize@CLivePreview@@MEAAJXZ
 *     ?Initialize@CProjectionBorderVisual@@MEAAJXZ
 *     ?Initialize@CProjectionBorderVisualShim@@MEAAJXZ
 *     ?Initialize@CThumbnailVisual@@MEAAJXZ
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 * Callees:
 *     ?CreateContainerVisualProxy@CCompositor@@QEAAJPEAPEAVCContainerVisualProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CContainerVisual::Initialize(struct CContainerVisualProxy **this)
{
  signed __int32 ContainerVisualProxy; // eax
  unsigned __int32 v2; // ebx

  ContainerVisualProxy = CCompositor::CreateContainerVisualProxy(
                           *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                           this + 2);
  v2 = ContainerVisualProxy;
  if ( ContainerVisualProxy < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ContainerVisualProxy, 0x19u, 0LL);
  }
  return v2;
}
