/*
 * XREFs of ??1CCopyMoveToMenu@@EEAA@XZ @ 0x1804E22D4
 * Callers:
 *     ??_ECCopyMoveToMenu@@EEAAPEAXI@Z @ 0x1804E262C (--_ECCopyMoveToMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Pidl_Set @ 0x180072F48 (Pidl_Set.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCopyMoveToMenu::~CCopyMoveToMenu(CCopyMoveToMenu *this)
{
  *(_QWORD *)this = &CCopyMoveToMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CCopyMoveToMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CCopyMoveToMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CCopyMoveToMenu::`vftable'{for `IFolderFilter'};
  Pidl_Set((volatile __int64 *)this + 6, 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
}
