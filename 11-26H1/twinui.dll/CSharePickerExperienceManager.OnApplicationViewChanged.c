/*
 * XREFs of ?OnApplicationViewChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 */

__int64 __fastcall CSharePickerExperienceManager::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  CSharePickerExperienceManager *v3; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 != 1 )
  {
    return 0LL;
  }
  v3 = (CSharePickerExperienceManager *)(a1 - 16);
  if ( !(unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 - 16 + 80), a2) )
  {
    return 0LL;
  }
  v5 = CSharePickerExperienceManager::TryDismissShareExperience(v3, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    793LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
