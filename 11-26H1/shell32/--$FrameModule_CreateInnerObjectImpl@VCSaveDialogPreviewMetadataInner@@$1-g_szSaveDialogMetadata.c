/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCSaveDialogPreviewMetadataInner@@$1?g_szSaveDialogMetadataInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1801C2BEC
 * Callers:
 *     ?CreateInnerObject@CSaveDialogPreviewMetadata@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180399F20 (-CreateInnerObject@CSaveDialogPreviewMetadata@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x180115868 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801C2CBC (-Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CSaveDialogPreviewMetadataInner,&unsigned short const near * const g_szSaveDialogMetadataInner>(
        void **a1)
{
  int WrapperForElement; // ebx
  const struct _GUID *v3; // rdx
  struct DirectUI::Element *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  WrapperForElement = CSaveDialogPreviewMetadataInner::Create(0LL, &v6, &v5);
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID(v5, L"SaveDialogPreviewMetadataInner");
    DirectUI::Element::SetLayoutPos(v5, 4);
    DirectUI::Element::EndDefer(v5, v6);
    WrapperForElement = CreateWrapperForElement(v5, v3, a1);
    if ( WrapperForElement < 0 )
      DirectUI::Element::Destroy(v5, 1);
  }
  return (unsigned int)WrapperForElement;
}
