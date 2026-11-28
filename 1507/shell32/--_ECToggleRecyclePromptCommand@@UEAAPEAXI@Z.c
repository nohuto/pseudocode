/*
 * XREFs of ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x1804A33D0
 * Callers:
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1800137D0 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 *     ?Release@CHistoryCommand@@UEAAKXZ @ 0x18023A440 (-Release@CHistoryCommand@@UEAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x18023A470 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 *     ?Release@CCommandButtonSite@@UEAAKXZ @ 0x18035E540 (-Release@CCommandButtonSite@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

ElementWrapper **__fastcall CToggleRecyclePromptCommand::`vector deleting destructor'(ElementWrapper **this, char a2)
{
  *this = (ElementWrapper *)&CObjectWithSite::`vftable';
  SafeRelease<IUnknown>(this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
