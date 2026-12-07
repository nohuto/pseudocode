/*
 * XREFs of ?PublishLightDismiss@TouchKeyboardExperienceManager2@@EEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnLightDismiss@TabTipAdapter@KeyboardHosting@@QEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::PublishLightDismiss(
        TouchKeyboardExperienceManager2 *this,
        unsigned int a2)
{
  KeyboardHosting::TabTipAdapter *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    return KeyboardHosting::TabTipAdapter::OnLightDismiss(v2, a2);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1533LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
    (const char *)0x8007139FLL);
  return 2147947423LL;
}
