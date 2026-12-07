/*
 * XREFs of ?ShowClipboardView@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnShellHotKey@TabTipAdapter@KeyboardHosting@@QEAAJW4_TouchKeyboardShellHotKeyType@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager::ShowClipboardView(TouchKeyboardExperienceManager *this)
{
  const WCHAR *v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (const WCHAR *)*((_QWORD *)this + 50);
  if ( !v1 )
  {
    return 2147549183LL;
  }
  v2 = KeyboardHosting::TabTipAdapter::OnShellHotKey(v1, 3);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1627LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
