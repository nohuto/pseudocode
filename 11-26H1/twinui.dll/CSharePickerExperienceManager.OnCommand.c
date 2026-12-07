/*
 * XREFs of ?OnCommand@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSharePickerExperienceManager::OnCommand(
        CSharePickerExperienceManager *this,
        struct IApplicationFrame *a2,
        const struct _GUID *a3)
{
  CSharePickerExperienceManager *v3; // rbx
  __int64 v4; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)&a3->Data1 != ApplicationFrameCloseCommand )
  {
    return 0LL;
  }
  if ( *(_QWORD *)a3->Data4 != 0x575B26E93947F081LL )
  {
    return 0LL;
  }
  v3 = (CSharePickerExperienceManager *)((char *)this - 32);
  v4 = *((_QWORD *)this + 79);
  if ( !v4 )
  {
    return 0LL;
  }
  if ( !(*(unsigned int (__fastcall **)(__int64, struct IApplicationFrame *))(*(_QWORD *)v4 + 24LL))(v4, a2) )
  {
    return 0LL;
  }
  v6 = CSharePickerExperienceManager::TryDismissShareExperience(v3, v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1479LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
