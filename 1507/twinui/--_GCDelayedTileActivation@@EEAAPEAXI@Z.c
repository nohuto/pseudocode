/*
 * XREFs of ??_GCDelayedTileActivation@@EEAAPEAXI@Z @ 0x18004E680
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDelayedActivationBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004E4E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDelayedActivationBase@@VNil@Details@WRL@Microsoft@@@D.c)
 * Callees:
 *     ??1CDelayedTileActivation@@EEAA@XZ @ 0x18004E93C (--1CDelayedTileActivation@@EEAA@XZ.c)
 */

CDelayedTileActivation *__fastcall CDelayedTileActivation::`scalar deleting destructor'(
        CDelayedTileActivation *this,
        char a2)
{
  CDelayedTileActivation::~CDelayedTileActivation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
