/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x180276FD8
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180278D00 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x18027AAF4 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

UINT GetUntrustedDragDropClipboardFormat(void)
{
  UINT result; // eax

  result = (unsigned __int16)word_180719458;
  if ( !word_180719458 )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_180719458 = result;
  }
  return result;
}
