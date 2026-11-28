/*
 * XREFs of ??_ECTimedTileEventDispatcher@@EEAAPEAXI@Z @ 0x1801147C0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITimedTileEventDispatcher@@U?$InterfaceList@UITimedTileEventDispatcherProcessing@@U?$InterfaceList@UITimedTileEventDispatcherTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180132900 (-Release@-$RuntimeClass@U-$InterfaceList@UITimedTileEventDispatcher@@U-$InterfaceList@UITimedTil.c)
 * Callees:
 *     ??1CTimedTileEventDispatcher@@EEAA@XZ @ 0x180114FD8 (--1CTimedTileEventDispatcher@@EEAA@XZ.c)
 */

CTimedTileEventDispatcher *__fastcall CTimedTileEventDispatcher::`vector deleting destructor'(
        CTimedTileEventDispatcher *this,
        char a2)
{
  CTimedTileEventDispatcher::~CTimedTileEventDispatcher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
