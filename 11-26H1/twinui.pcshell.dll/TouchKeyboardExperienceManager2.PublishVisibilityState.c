/*
 * XREFs of ?PublishVisibilityState@TouchKeyboardExperienceManager2@@EEAAJI_N0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyCurrentVisibilityState@TabTipAdapter@KeyboardHosting@@QEAAJIW4KeyboardVisibilityChangeReason@2@_N1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::PublishVisibilityState(
        TouchKeyboardExperienceManager2 *this,
        unsigned int a2,
        unsigned __int8 a3,
        char a4)
{
  __int64 v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *((_QWORD *)this + 7);
  if ( v4 )
  {
    return KeyboardHosting::TabTipAdapter::NotifyCurrentVisibilityState(v4, a2, 0, a3, a4);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1508LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
    (const char *)0x8007139FLL);
  return 2147947423LL;
}
