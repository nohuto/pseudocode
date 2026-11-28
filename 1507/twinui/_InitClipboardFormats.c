/*
 * XREFs of _InitClipboardFormats @ 0x18051D16C
 * Callers:
 *     DataObj_GetIDList @ 0x18051D27C (DataObj_GetIDList.c)
 * Callees:
 *     <none>
 */

UINT InitClipboardFormats()
{
  UINT result; // eax

  result = 0;
  if ( !word_1807321B8 )
  {
    word_1807321C8 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1807321C4 = RegisterClipboardFormatW(L"Shell IDList Array");
    word_1807321C0 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_1807321BC = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    result = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_1807321B8 = result;
  }
  return result;
}
