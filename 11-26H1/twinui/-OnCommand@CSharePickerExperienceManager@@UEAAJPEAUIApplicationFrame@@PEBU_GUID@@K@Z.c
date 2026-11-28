/*
 * XREFs of ?OnCommand@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x1801F6180
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FA834 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnCommand(
        CSharePickerExperienceManager *this,
        struct IApplicationFrame *a2,
        const struct _GUID *a3)
{
  CSharePickerExperienceManager *v3; // rbx
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)&a3->Data1 != ApplicationFrameCloseCommand )
    return 0LL;
  if ( *(_QWORD *)a3->Data4 != 0x575B26E93947F081LL )
    return 0LL;
  v3 = (CSharePickerExperienceManager *)((char *)this - 32);
  v4 = *((_QWORD *)this + 79);
  if ( !v4 )
    return 0LL;
  if ( !(*(unsigned int (__fastcall **)(__int64, struct IApplicationFrame *))(*(_QWORD *)v4 + 24LL))(v4, a2) )
    return 0LL;
  v5 = CSharePickerExperienceManager::TryDismissShareExperience(v3);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5C7,
    (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
