/*
 * XREFs of ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CPreviewMetadataInner::OnEvent(IUnknown **this, struct DirectUI::Event *a2)
{
  __int64 v4; // rbx
  __int16 v5; // di
  __int64 v6; // rbx
  __int16 v7; // di
  __int64 v8; // rbx
  __int16 v9; // di
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // [rsp+20h] [rbp-30h]
  unsigned int v14; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-1Ch] BYREF
  struct IShellItemArray *v16; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  if ( *((_UNKNOWN **)a2 + 1) == CMetadataElement::MetadataInteraction && *((_DWORD *)a2 + 5) == 2 )
  {
    CPreviewMetadataInner::_OnMetadataInteractionEvent(
      (__int64)this,
      *(_QWORD *)a2,
      *((_DWORD *)a2 + 8),
      *((const WCHAR **)a2 + 5),
      v13);
    goto LABEL_17;
  }
  if ( *((_QWORD *)a2 + 1) == *(_QWORD *)((__int64 (__fastcall *)(void **))DirectUI::Button::Click)(&ppvOut)
    && *((_DWORD *)a2 + 5) == 2 )
  {
    v4 = *(_QWORD *)a2;
    v5 = StrToID((__int64)L"PreviewSaveMetadata");
    if ( (unsigned __int16)DirectUI::Element::GetID(v4) == v5 )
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
    v6 = *(_QWORD *)a2;
    v7 = StrToID((__int64)L"PreviewCancelMetadata");
    if ( (unsigned __int16)DirectUI::Element::GetID(v6) == v7 )
    {
      goto LABEL_10;
    }
    v8 = *(_QWORD *)a2;
    v9 = StrToID((__int64)L"PreviewForceLoadMetadata");
    if ( (unsigned __int16)DirectUI::Element::GetID(v8) == v9 )
    {
      CPreviewMetadataInner::_SetItemsShowingMode((unsigned int *)this, 2u);
      CPreviewMetadataInner::_ClearPaneAndSetDefaults((CPreviewMetadataInner *)this, v10, v11, v12);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
      {
        v16 = 0LL;
        v15 = 0;
        v14 = 0;
        if ( (int)GetShellItemArray((struct IFolderView *)ppvOut, &v16, &v15, &v14) >= 0 )
        {
          CPreviewMetadataInner::_QueueUpExtractionWorkItem((CPreviewMetadataInner *)this, (IUnknown *)v16, v15, v14);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    }
  }
LABEL_17:
  DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
}
