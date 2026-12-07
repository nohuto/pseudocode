/*
 * XREFs of ??1ProgressTile@@EEAA@XZ
 * Callers:
 *     ??_EProgressTile@@EEAAPEAXI@Z
 * Callees:
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 */

void __fastcall ProgressTile::~ProgressTile(ProgressTile *this)
{
  *(_QWORD *)this = &ProgressTile::`vftable';
  FreeRunningShareInfo((LPVOID *)this + 48);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((DirectUI::SimpleTimer **)this + 58);
  DirectUI::TouchButton::~TouchButton(this);
}
