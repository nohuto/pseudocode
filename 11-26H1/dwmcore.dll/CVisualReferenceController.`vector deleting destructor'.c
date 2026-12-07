/*
 * XREFs of ??_ECVisualReferenceController@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CVisualReferenceControllerGeneratedT@VCVisualReferenceController@@VCVisualReference@@@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CResourceWeakRef **__fastcall CVisualReferenceController::`vector deleting destructor'(
        CResourceWeakRef **this,
        char a2)
{
  CVisualReferenceControllerGeneratedT<CVisualReferenceController,CVisualReference>::~CVisualReferenceControllerGeneratedT<CVisualReferenceController,CVisualReference>(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 80LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
