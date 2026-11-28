/*
 * XREFs of ?OnChromeOffsetsChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1801F6120
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateHostedViewPosition@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FAC38 (-UpdateHostedViewPosition@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnChromeOffsetsChanged(
        CSharePickerExperienceManager *this,
        struct IApplicationFrame *a2)
{
  CSharePickerExperienceManager *v2; // rbx
  __int64 v3; // rcx
  int updated; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CSharePickerExperienceManager *)((char *)this - 32);
  v3 = *((_QWORD *)this + 79);
  if ( !v3 )
    return 0LL;
  if ( !(*(unsigned int (__fastcall **)(__int64, struct IApplicationFrame *))(*(_QWORD *)v3 + 24LL))(v3, a2) )
    return 0LL;
  updated = CSharePickerExperienceManager::UpdateHostedViewPosition(v2);
  v5 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5B5,
    (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)updated);
  return v5;
}
