/*
 * XREFs of ??1CCopyAsPathMenu@@EEAA@XZ
 * Callers:
 *     ??_ECCopyAsPathMenu@@EEAAPEAXI@Z
 *     ?Release@CCopyAsPathMenu@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCopyAsPathMenu::~CCopyAsPathMenu(CCopyAsPathMenu *this)
{
  *(_QWORD *)this = &CCopyAsPathMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCopyAsPathMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 3) = &CCopyAsPathMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CCopyAsPathMenu::`vftable'{for `IExplorerCommand'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 6);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
}
