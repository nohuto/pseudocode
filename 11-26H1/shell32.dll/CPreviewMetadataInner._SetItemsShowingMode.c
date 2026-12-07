/*
 * XREFs of ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z
 * Callers:
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 */

struct DirectUI::Element *__fastcall CPreviewMetadataInner::_SetItemsShowingMode(unsigned int *a1, unsigned int a2)
{
  struct DirectUI::Element *result; // rax

  result = (struct DirectUI::Element *)a1[66];
  a1[66] = a2;
  if ( a2 != (_DWORD)result && (a2 == 2 || (_DWORD)result == 2) )
  {
    result = _FindAncestorElement((struct DirectUI::Element *)a1, CPreviewBackground::Class);
    if ( result )
    {
      result = _FindDescendentElement(result, CPreviewThumbnailInner::Class);
      if ( result )
      {
        return (struct DirectUI::Element *)CPreviewThumbnailInner::_UpdateItems(result, 0, 0);
      }
    }
  }
  return result;
}
