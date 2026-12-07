/*
 * XREFs of ??4?$ComPtr@VCWindowBackgroundTreatmentVisual@@@WRL@Microsoft@@QEAAAEAV012@PEAVCWindowBackgroundTreatmentVisual@@@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

CBaseObject **__fastcall Microsoft::WRL::ComPtr<CWindowBackgroundTreatmentVisual>::operator=(
        CBaseObject **a1,
        CBaseObject *a2)
{
  CBaseObject *v3; // rcx

  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      CBaseObject::AddRef(a2);
    }
    v3 = *a1;
    *a1 = a2;
    if ( v3 )
    {
      CBaseObject::Release(v3);
    }
  }
  return a1;
}
