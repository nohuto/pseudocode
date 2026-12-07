/*
 * XREFs of ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z
 * Callers:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ
 * Callees:
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CPreviewMetadataInner::_FillPreviewPane(
        CPreviewMetadataInner *this,
        IUnknown *a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 Action; // rax
  bool v9; // zf
  unsigned int v10; // edi
  int v12; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+24h] [rbp-44h]
  __int64 v14; // [rsp+2Ch] [rbp-3Ch]
  int v15; // [rsp+34h] [rbp-34h]
  void (__fastcall *v16)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-30h]
  CPreviewMetadataInner *v17; // [rsp+40h] [rbp-28h]

  CPreviewMetadataInner::_StopTimedClearPane(this);
  v12 = 40;
  v16 = CPreviewMetadataInner::_ClearPane;
  v13 = 1048576000LL;
  v14 = 0LL;
  v15 = -1;
  v17 = this;
  Action = CreateAction((__int64)&v12);
  v9 = *((_DWORD *)this + 66) == 2;
  *((_QWORD *)this + 41) = Action;
  if ( v9 || *((_DWORD *)this + 70) <= CPreviewMetadataInner::s_dwMaxViewableItems )
  {
    return (unsigned int)CPreviewMetadataInner::_QueueUpExtractionWorkItem(this, a2, a3, a4);
  }
  else
  {
    v10 = 0;
    CPreviewMetadataInner::_SetItemsShowingMode((unsigned int *)this, 1u);
  }
  return v10;
}
