/*
 * XREFs of ?_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z @ 0x180128B6C
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1800FDFA4 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1803D7410 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_SetTargetInfo(IUnknown **this, IUnknown *a2, IUnknown *a3)
{
  IUnknown_Set(this + 35, a2);
  IUnknown_Set(this + 36, a3);
}
