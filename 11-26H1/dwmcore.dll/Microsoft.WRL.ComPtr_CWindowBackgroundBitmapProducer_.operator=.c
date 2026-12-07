/*
 * XREFs of ??4?$ComPtr@VCWindowBackgroundBitmapProducer@@@WRL@Microsoft@@QEAAAEAV012@PEAVCWindowBackgroundBitmapProducer@@@Z
 * Callers:
 *     ?Update@CCachedWindowBackgroundTreatment@@QEAAJPEAVCWindowBackgroundTreatment@@AEBVCMILMatrix@@AEBU_D3DCOLORVALUE@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 */

volatile signed __int32 **__fastcall Microsoft::WRL::ComPtr<CWindowBackgroundBitmapProducer>::operator=(
        volatile signed __int32 **a1,
        volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rcx

  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(a2 + 2));
    }
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
    {
      CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v4);
    }
  }
  return a1;
}
