/*
 * XREFs of ??1OutRef@RoVariant@@QEAA@XZ
 * Callers:
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$5
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$8
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$9
 *     _CQuickConnectExperienceManager::UpdateWindowPosition_::_1_::dtor$3
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$7
 *     _PeoplePaneViewManager::GetRectFromPropertySet_::_1_::dtor$8
 *     _PeoplePaneViewManager::IsWindowVisibleInContactPanel_::_1_::dtor$6
 * Callees:
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall RoVariant::OutRef::~OutRef(struct IInspectable **this)
{
  struct IInspectable *v1; // rbx
  struct IInspectableVtbl *lpVtbl; // rcx
  int v3; // edx
  struct IInspectableVtbl *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]

  v1 = *this;
  RoVariant::RoVariant((RoVariant *)&v4, this[1]);
  lpVtbl = v1->lpVtbl;
  v1->lpVtbl = v4;
  v3 = (int)v1[1].lpVtbl;
  LODWORD(v1[1].lpVtbl) = v5;
  if ( lpVtbl )
  {
    if ( ((v3 - 3) & 0xFFFFFFFB) == 0 )
    {
      (*((void (__fastcall **)(struct IInspectableVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
    }
  }
}
