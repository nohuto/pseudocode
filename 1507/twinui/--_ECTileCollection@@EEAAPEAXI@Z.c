/*
 * XREFs of ??_ECTileCollection@@EEAAPEAXI@Z @ 0x180125F70
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123B30 (-Release@-$RuntimeClass@U-$InterfaceList@UITileCollection@@VNil@Details@WRL@Microsoft@@@Details@.c)
 * Callees:
 *     ??1CTileCollection@@EEAA@XZ @ 0x180126258 (--1CTileCollection@@EEAA@XZ.c)
 */

CTileCollection *__fastcall CTileCollection::`vector deleting destructor'(CTileCollection *this, char a2)
{
  CTileCollection::~CTileCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
