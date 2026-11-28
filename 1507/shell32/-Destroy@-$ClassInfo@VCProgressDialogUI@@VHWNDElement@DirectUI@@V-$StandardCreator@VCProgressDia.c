/*
 * XREFs of ?Destroy@?$ClassInfo@VCProgressDialogUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VCProgressDialogUI@@@3@@DirectUI@@UEAAXXZ @ 0x180092F50
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@0@@Z @ 0x18008CF04 (--$HDelete@V-$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V-$StandardCre.c)
 */

void __fastcall DirectUI::ClassInfo<CProgressDialogUI,DirectUI::HWNDElement,DirectUI::StandardCreator<CProgressDialogUI>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CSaveDialogPreviewMetadataInner,CPreviewMetadataInner,DirectUI::StandardCreator<CSaveDialogPreviewMetadataInner>>>(a1);
  CProgressDialogUI::Class = 0LL;
}
