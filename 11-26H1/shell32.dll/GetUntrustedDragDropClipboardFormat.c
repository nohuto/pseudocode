/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ
 * Callers:
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z
 * Callees:
 *     <none>
 */

UINT GetUntrustedDragDropClipboardFormat(void)
{
  UINT result; // eax

  result = (unsigned __int16)word_180728CB8;
  if ( !word_180728CB8 )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_180728CB8 = result;
  }
  return result;
}
