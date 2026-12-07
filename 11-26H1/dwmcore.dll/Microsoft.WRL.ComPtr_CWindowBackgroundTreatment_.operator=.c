/*
 * XREFs of ??4?$ComPtr@VCWindowBackgroundTreatment@@@WRL@Microsoft@@QEAAAEAV012@PEAVCWindowBackgroundTreatment@@@Z
 * Callers:
 *     ?Update@CCachedWindowBackgroundTreatment@@QEAAJPEAVCWindowBackgroundTreatment@@AEBVCMILMatrix@@AEBU_D3DCOLORVALUE@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 */

CResource **__fastcall Microsoft::WRL::ComPtr<CWindowBackgroundTreatment>::operator=(CResource **a1, __int64 a2)
{
  CResource *v4; // rcx

  if ( *a1 != (CResource *)a2 )
  {
    if ( a2 )
    {
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(a2 + 8));
    }
    v4 = *a1;
    *a1 = (CResource *)a2;
    if ( v4 )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v4);
    }
  }
  return a1;
}
