/*
 * XREFs of ??_ECTileRearrangeBehavior@@UEAAPEAXI@Z @ 0x180343FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileRearrangeBehavior@@UEAA@XZ @ 0x180343FC8 (--1CTileRearrangeBehavior@@UEAA@XZ.c)
 */

void ***__fastcall CTileRearrangeBehavior::`vector deleting destructor'(void ***this, char a2)
{
  CTileRearrangeBehavior::~CTileRearrangeBehavior(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
