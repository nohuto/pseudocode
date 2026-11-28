/*
 * XREFs of ??1CFolderItemVerb@@EEAA@XZ @ 0x18054F1A4
 * Callers:
 *     ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x18054F2D0 (--_ECFolderItemVerb@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x1805500B0 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 */

void __fastcall CFolderItemVerb::~CFolderItemVerb(CFolderItemVerb *this)
{
  *(_QWORD *)this = &CFolderItemVerb::`vftable'{for `FolderItemVerb'};
  *((_QWORD *)this + 1) = &CFolderItemVerb::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CFolderItemVerb::`vftable'{for `CImpIDispatch'};
  CFolderItemVerbs::Release(*((CFolderItemVerbs **)this + 9));
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
}
