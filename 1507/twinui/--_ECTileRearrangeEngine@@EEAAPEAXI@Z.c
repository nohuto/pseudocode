/*
 * XREFs of ??_ECTileRearrangeEngine@@EEAAPEAXI@Z @ 0x18011D110
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UITileRearrangeUnitTestAccess@@UITileRearrangeEngine@@UIGridRearrangeEngine@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180122E70 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UITileRearrangeUnitTestAccess@@UITil.c)
 * Callees:
 *     ??1CTileRearrangeEngine@@EEAA@XZ @ 0x18011D33C (--1CTileRearrangeEngine@@EEAA@XZ.c)
 */

CTileRearrangeEngine *__fastcall CTileRearrangeEngine::`vector deleting destructor'(
        CTileRearrangeEngine *this,
        char a2)
{
  CTileRearrangeEngine::~CTileRearrangeEngine(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
