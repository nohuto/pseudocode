/*
 * XREFs of ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18039C0D8
 * Callers:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x1800E23DC (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 * Callees:
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1800ACC3C (-_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18039CA28 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x18039CEA4 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::_FillPreviewPane(
        CPreviewMetadataInner *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v8; // rax
  bool v9; // zf
  unsigned int v10; // edi
  int v12; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+24h] [rbp-44h]
  __int64 v14; // [rsp+2Ch] [rbp-3Ch]
  int v15; // [rsp+34h] [rbp-34h]
  void (__fastcall *v16)(CPreviewMetadataInner **); // [rsp+38h] [rbp-30h]
  CPreviewMetadataInner *v17; // [rsp+40h] [rbp-28h]

  CPreviewMetadataInner::_StopTimedClearPane(this);
  v12 = 40;
  v16 = CPreviewMetadataInner::_ClearPane;
  v13 = 1048576000LL;
  v14 = 0LL;
  v15 = -1;
  v17 = this;
  v8 = CreateAction(&v12);
  v9 = *((_DWORD *)this + 66) == 2;
  *((_QWORD *)this + 41) = v8;
  if ( v9 || *((_DWORD *)this + 70) <= CPreviewMetadataInner::s_dwMaxViewableItems )
  {
    return (unsigned int)CPreviewMetadataInner::_QueueUpExtractionWorkItem(this, a2, a3, a4);
  }
  else
  {
    v10 = 0;
    CPreviewMetadataInner::_SetItemsShowingMode(this, 1LL);
  }
  return v10;
}
