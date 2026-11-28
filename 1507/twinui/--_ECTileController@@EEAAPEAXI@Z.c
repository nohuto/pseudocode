/*
 * XREFs of ??_ECTileController@@EEAAPEAXI@Z @ 0x180117DB0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UITileController@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UITileViewSink@@U?$InterfaceList@UITimedTileEventDispatcherSink@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UIPickerViewStateChange@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123820 (-Release@-$RuntimeClass@U-$InterfaceList@UIGridSQMProvider@@U-$InterfaceList@UITileController@@U.c)
 * Callees:
 *     ??1CTileController@@EEAA@XZ @ 0x180117230 (--1CTileController@@EEAA@XZ.c)
 */

CTileController *__fastcall CTileController::`vector deleting destructor'(CTileController *this, char a2)
{
  CTileController::~CTileController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
