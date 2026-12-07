/*
 * XREFs of ?_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_SetTargetInfo(IUnknown **this, IUnknown *a2, IUnknown *a3)
{
  IUnknown_Set(this + 36, a2);
  IUnknown_Set(this + 37, a3);
}
