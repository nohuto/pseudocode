/*
 * XREFs of ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801DCE50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x18039A518 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x18039B530 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x18039B590 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x18039C4BC (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x18039C728 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18039CA28 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x18039CEA4 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CPreviewMetadataInner::OnEvent(IUnknown **this, struct DirectUI::Event *a2)
{
  DirectUI::Element *v4; // rbx
  __int16 v5; // di
  DirectUI::Element *v6; // rbx
  __int16 v7; // di
  DirectUI::Element *v8; // rbx
  __int16 v9; // di
  unsigned int v10; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-1Ch] BYREF
  struct IShellItemArray *v12; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  if ( *((_UNKNOWN **)a2 + 1) == CMetadataElement::MetadataInteraction && *((_DWORD *)a2 + 5) == 2 )
  {
    CPreviewMetadataInner::_OnMetadataInteractionEvent(this, *(_QWORD *)a2, *((unsigned int *)a2 + 8));
    goto LABEL_17;
  }
  if ( *((_QWORD *)a2 + 1) == *(_QWORD *)((__int64 (__fastcall *)(void **))DirectUI::Button::Click)(&ppvOut)
    && *((_DWORD *)a2 + 5) == 2 )
  {
    v4 = *(DirectUI::Element **)a2;
    v5 = StrToID(L"PreviewSaveMetadata");
    if ( DirectUI::Element::GetID(v4) == v5 )
    {
      if ( this[30] )
      {
        CPreviewMetadataInner::_Persist((CPreviewMetadataInner *)this);
        goto LABEL_17;
      }
LABEL_10:
      CPreviewMetadataInner::_CancelEdits((CPreviewMetadataInner *)this);
      goto LABEL_17;
    }
    v6 = *(DirectUI::Element **)a2;
    v7 = StrToID(L"PreviewCancelMetadata");
    if ( DirectUI::Element::GetID(v6) == v7 )
      goto LABEL_10;
    v8 = *(DirectUI::Element **)a2;
    v9 = StrToID(L"PreviewForceLoadMetadata");
    if ( DirectUI::Element::GetID(v8) == v9 )
    {
      CPreviewMetadataInner::_SetItemsShowingMode(this, 2LL);
      CPreviewMetadataInner::_ClearPaneAndSetDefaults((CPreviewMetadataInner *)this);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
      {
        v12 = 0LL;
        v11 = 0;
        v10 = 0;
        if ( (int)GetShellItemArray((struct IFolderView *)ppvOut, &v12, &v11, &v10) >= 0 )
          CPreviewMetadataInner::_QueueUpExtractionWorkItem((CPreviewMetadataInner *)this, v12, v11, v10);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    }
  }
LABEL_17:
  DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}
