/*
 * XREFs of ??1?$CVisualReferenceControllerGeneratedT@VCVisualReferenceController@@VCVisualReference@@@@MEAA@XZ
 * Callers:
 *     ??_ECVisualReferenceController@@UEAAPEAXI@Z
 * Callees:
 *     ??$UnRegisterNotifier@VCVisual@@@CResource@@QEAAXAEAPEAV?$CWeakReference@VCVisual@@@@@Z
 *     ??1CResource@@MEAA@XZ
 */

void __fastcall CVisualReferenceControllerGeneratedT<CVisualReferenceController,CVisualReference>::~CVisualReferenceControllerGeneratedT<CVisualReferenceController,CVisualReference>(
        CResourceWeakRef **this)
{
  CResource::UnRegisterNotifier<CVisual>((struct CResource *)this, this + 9);
  CResource::~CResource((CResource *)this);
}
