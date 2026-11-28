/*
 * XREFs of ??1CTileRearrangeBehavior@@UEAA@XZ @ 0x180343FC8
 * Callers:
 *     ??_ECTileRearrangeBehavior@@UEAAPEAXI@Z @ 0x180343FF0 (--_ECTileRearrangeBehavior@@UEAAPEAXI@Z.c)
 *     ??_GCTileDragDropRearrangeBehavior@@UEAAPEAXI@Z @ 0x180357D40 (--_GCTileDragDropRearrangeBehavior@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 */

void __fastcall CTileRearrangeBehavior::~CTileRearrangeBehavior(void ***this)
{
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 18);
  CRearrangeBehavior::~CRearrangeBehavior((CRearrangeBehavior *)this);
}
