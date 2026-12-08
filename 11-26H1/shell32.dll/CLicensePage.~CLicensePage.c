/*
 * XREFs of ??1CLicensePage@@AEAA@XZ
 * Callers:
 *     ?Release@CLicensePage@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CLicensePage::~CLicensePage(CLicensePage *this)
{
  *(_QWORD *)this = &CLicensePage::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
}
