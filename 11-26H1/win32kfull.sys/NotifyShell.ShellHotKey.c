/*
 * XREFs of ?ShellHotKey@NotifyShell@@YA_NPEBUtagWND@@_J_KW4SHELLHOTKEYADDITIONACTIONRESULT@@@Z
 * Callers:
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 * Callees:
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::ResolveWindowManagementTargetWindow
 *     _anonymous_namespace_::SeverWindowManagementConnectionToShell
 *     memset_0
 */

bool __fastcall NotifyShell::ShellHotKey(_QWORD *a1, __int64 a2, __int64 a3, int a4)
{
  char v4; // bl
  struct tagWND *v8; // rax
  __int64 v9; // rdx
  struct tagWND *v10; // rdi
  _QWORD v12[2]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-78h] BYREF
  int v14; // [rsp+50h] [rbp-68h]
  int v15; // [rsp+54h] [rbp-64h]

  v4 = 0;
  if ( a1 )
  {
    v12[0] = *a1;
  }
  else
  {
    v12[0] = 0LL;
  }
  v12[1] = 13LL;
  memset_0(v13, 0, 0x40uLL);
  v13[0] = a3;
  v15 = 0;
  v13[1] = a2;
  v14 = a4;
  v8 = anonymous_namespace_::ResolveWindowManagementTargetWindow(0);
  v10 = v8;
  if ( v8 )
  {
    if ( IsThreadHung(*((const struct tagTHREADINFO **)v8 + 2), v9) )
    {
      anonymous_namespace_::SeverWindowManagementConnectionToShell();
    }
    else
    {
      return SendNotifyMessageAlways(v10, 834LL, 0LL, (__int64)v12, 3u);
    }
  }
  return v4;
}
