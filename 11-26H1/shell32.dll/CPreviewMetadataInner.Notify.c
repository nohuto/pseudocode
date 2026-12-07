/*
 * XREFs of ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z
 */

__int64 __fastcall CPreviewMetadataInner::Notify(CPreviewMetadataInner *this, const unsigned __int16 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // [rsp+20h] [rbp-18h]

  if ( !StrCmpICW(a2, L"PreviewPaneSizer_Visible") )
  {
    if ( IsPreviewPaneVisible(*((struct IUnknown **)this - 1)) )
    {
      CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 224));
    }
    else
    {
      v4 = *((_QWORD *)this + 4);
      if ( v4 )
      {
        CPreviewMetadataInner::_OnMetadataInteractionEvent((__int64)this - 224, v4, 2, 0LL, v5);
      }
    }
  }
  return 0LL;
}
