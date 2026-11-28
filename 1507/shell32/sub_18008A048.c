/*
 * XREFs of sub_18008A048 @ 0x18008A048
 * Callers:
 *     DataObj_GetIDList @ 0x180089E20 (DataObj_GetIDList.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     Stub_GetPosition @ 0x1804EF96C (Stub_GetPosition.c)
 * Callees:
 *     <none>
 */

UINT sub_18008A048()
{
  UINT result; // eax

  result = 0;
  if ( !word_180717364 )
  {
    word_180717360 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_18071735C = RegisterClipboardFormatW(L"Shell IDList Array");
    word_180717358 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_180717368 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    result = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_180717364 = result;
  }
  return result;
}
