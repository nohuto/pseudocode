/*
 * XREFs of ??1ProgressTile@@EEAA@XZ @ 0x18030A9A4
 * Callers:
 *     ??_EProgressTile@@EEAAPEAXI@Z @ 0x18030AA30 (--_EProgressTile@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180250300 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x1802F249C (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

void __fastcall ProgressTile::~ProgressTile(ProgressTile *this)
{
  *(_QWORD *)this = &ProgressTile::`vftable';
  FreeRunningShareInfo((LPVOID *)this + 48);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((DirectUI::SimpleTimer **)this + 58);
  DirectUI::TouchButton::~TouchButton(this);
}
