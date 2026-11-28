/*
 * XREFs of ??_ECGridModelModify@@UEAAPEAXI@Z @ 0x1801146A0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIGridModelModify@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UIBulkOperationSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180134610 (-Release@-$RuntimeClass@U-$InterfaceList@UIGridModelModify@@U-$InterfaceList@UITileModelSink@@U-.c)
 * Callees:
 *     ??1CGridModelModify@@UEAA@XZ @ 0x1801146D8 (--1CGridModelModify@@UEAA@XZ.c)
 */

CGridModelModify *__fastcall CGridModelModify::`vector deleting destructor'(CGridModelModify *this, char a2)
{
  CGridModelModify::~CGridModelModify(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
