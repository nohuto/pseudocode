/*
 * XREFs of ??1CSummaryPage@@EEAA@XZ
 * Callers:
 *     ??_GCSummaryPage@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CSummaryPage::~CSummaryPage(CSummaryPage *this)
{
  *(_QWORD *)this = &CSummaryPage::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CSummaryPage::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 2) = &CSummaryPage::`vftable'{for `ISubItemCallback'};
  *((_QWORD *)this + 3) = &CSummaryPage::`vftable'{for `CObjectWindow'};
  ILFree(*((LPITEMIDLIST *)this + 7));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 8);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 6);
  *((_QWORD *)this + 3) = &CObjectWindow::`vftable';
}
