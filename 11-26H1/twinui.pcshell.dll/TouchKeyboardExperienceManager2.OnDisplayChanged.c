/*
 * XREFs of ?OnDisplayChanged@TouchKeyboardExperienceManager2@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnDisplayChanged@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 */

void __fastcall TouchKeyboardExperienceManager2::OnDisplayChanged(TouchKeyboardExperienceManager2 *this)
{
  KeyboardHosting::TabTipAdapter *v1; // rcx
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 13);
  if ( v1 )
  {
    v2 = KeyboardHosting::TabTipAdapter::OnDisplayChanged(v1);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1044LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v2);
    }
  }
}
