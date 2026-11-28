/*
 * XREFs of ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D7AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x1803D7924 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x1803D8BD8 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x1803D8C30 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x1803D9D3C (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x1803D9FB8 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1803DA290 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x1803DA6EC (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 */

void __fastcall CPreviewMetadataInner::OnEvent(IUnknown **this, struct DirectUI::Event *a2)
{
  unsigned __int16 ID; // bx
  __int64 v5; // rdx
  CPreviewMetadataInner *v6; // rcx
  unsigned __int16 v7; // bx
  __int64 v8; // rdx
  unsigned __int16 v9; // bx
  __int64 v10; // rdx
  IUnknown *v11; // rcx
  unsigned int v12; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItemArray *v13; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  if ( *((_QWORD *)a2 + 1) == CMetadataElement::MetadataInteraction && *((_DWORD *)a2 + 5) == 2 )
  {
    CPreviewMetadataInner::_OnMetadataInteractionEvent(this, *(_QWORD *)a2, *((unsigned int *)a2 + 8));
    goto LABEL_18;
  }
  ppvOut = DirectUI::Button::Click;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&ppvOut) && *((_DWORD *)a2 + 5) == 2 )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"PreviewSaveMetadata", v5) )
    {
      v6 = (CPreviewMetadataInner *)this;
      if ( this[29] )
      {
        CPreviewMetadataInner::_Persist((CPreviewMetadataInner *)this);
        goto LABEL_18;
      }
LABEL_11:
      CPreviewMetadataInner::_CancelEdits(v6);
      goto LABEL_18;
    }
    v7 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v7 == (unsigned __int16)StrToID(L"PreviewCancelMetadata", v8) )
    {
      v6 = (CPreviewMetadataInner *)this;
      goto LABEL_11;
    }
    v9 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v9 == (unsigned __int16)StrToID(L"PreviewForceLoadMetadata", v10) )
    {
      CPreviewMetadataInner::_SetItemsShowingMode(this, 2LL);
      CPreviewMetadataInner::_ClearPaneAndSetDefaults((CPreviewMetadataInner *)this);
      v11 = this[26];
      ppvOut = 0LL;
      if ( IUnknown_QueryService(v11, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
      {
        v13 = 0LL;
        if ( (int)GetShellItemArray((struct IFolderView *)ppvOut, &v13, &v12, &v14) >= 0 )
          CPreviewMetadataInner::_QueueUpExtractionWorkItem((CPreviewMetadataInner *)this, v13, v12, v14);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
    }
  }
LABEL_18:
  DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}
