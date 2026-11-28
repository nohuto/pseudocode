/*
 * XREFs of ??1CLicensePage@@AEAA@XZ @ 0x180430FF8
 * Callers:
 *     ?Release@CLicensePage@@UEAAKXZ @ 0x180432020 (-Release@CLicensePage@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CLicensePage::~CLicensePage(CLicensePage *this)
{
  *(_QWORD *)this = &CLicensePage::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
}
