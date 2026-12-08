/*
 * XREFs of ??1CFilterCondition@@AEAA@XZ
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilterCondition::~CFilterCondition(CFilterCondition *this)
{
  *(_QWORD *)this = &CFilterCondition::`vftable'{for `IFilterCondition'};
  *((_QWORD *)this + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
  CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 9);
  SysFreeString(*((BSTR *)this + 3));
  SysFreeString(*((BSTR *)this + 4));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 8);
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>((struct _DPA **)this + 9);
}
