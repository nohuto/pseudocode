/*
 * XREFs of ??_ECSplitButton@@UEAAPEAXI@Z @ 0x18010EEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800972C0 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CSplitButton *__fastcall CSplitButton::`vector deleting destructor'(CSplitButton *this, char a2)
{
  *(_QWORD *)this = &CSplitButton::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CSplitButton::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CSplitButton::`vftable'{for `DirectUI::IElementListener'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 30);
  CoTaskMemFree(*((LPVOID *)this + 31));
  SafeRelease<IUnknown>((ElementWrapper **)this + 26);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 32);
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
