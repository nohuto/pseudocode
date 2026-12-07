/*
 * XREFs of ?GetForegroundInputHostWindowId@TabTipAdapter@KeyboardHosting@@QEAAJPEAI@Z
 * Callers:
 *     ?GetForegroundInputHostWindowId@TouchKeyboardExperienceManager2@@UEAAJPEAI@Z
 *     ?GetForegroundInputHostWindowId@TouchKeyboardExperienceManager@@UEAAJPEAI@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::GetForegroundInputHostWindowId(
        KeyboardHosting::TabTipAdapter *this,
        unsigned int *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 4) + 720LL))(*((_QWORD *)this + 4), a2);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4253LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
