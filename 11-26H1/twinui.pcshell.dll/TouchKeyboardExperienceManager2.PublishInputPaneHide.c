/*
 * XREFs of ?PublishInputPaneHide@TouchKeyboardExperienceManager2@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TouchKeyboardExperienceManager2::PublishInputPaneHide(TouchKeyboardExperienceManager2 *this)
{
  __int64 v1; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 7);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v1 + 48) + 72LL))(*(_QWORD *)(v1 + 48), 0LL);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1499LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
    (const char *)0x8007139FLL);
  return 2147947423LL;
}
