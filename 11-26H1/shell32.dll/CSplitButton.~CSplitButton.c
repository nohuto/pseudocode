/*
 * XREFs of ??1CSplitButton@@UEAA@XZ
 * Callers:
 *     ??_ECSplitButton@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSplitButton::~CSplitButton(CSplitButton *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CSplitButton::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CSplitButton::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSplitButton::`vftable'{for `DirectUI::IElementListener'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 31);
  ILFree(*((LPITEMIDLIST *)this + 32));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 27);
  v2 = *((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
