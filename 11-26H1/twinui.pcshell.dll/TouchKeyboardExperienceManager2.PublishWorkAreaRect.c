/*
 * XREFs of ?PublishWorkAreaRect@TouchKeyboardExperienceManager2@@EEAAJPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWorkAreaRect@TabTipAdapter@KeyboardHosting@@QEAAJPEBUtagRECT@@@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::PublishWorkAreaRect(
        TouchKeyboardExperienceManager2 *this,
        const struct tagRECT *a2)
{
  RTL_SRWLOCK *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    return KeyboardHosting::TabTipAdapter::SetWorkAreaRect(v2, a2);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1520LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
    (const char *)0x8007139FLL);
  return 2147947423LL;
}
