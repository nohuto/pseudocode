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
  __int64 v10; // r8
  __int64 v11; // r9
  struct tagWND *v12; // rdi
  _QWORD v14[2]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-78h] BYREF
  int v16; // [rsp+50h] [rbp-68h]
  int v17; // [rsp+54h] [rbp-64h]

  v4 = 0;
  if ( a1 )
  {
    v14[0] = *a1;
  }
  else
  {
    v14[0] = 0LL;
  }
  v14[1] = 13LL;
  memset_0(v15, 0, 0x40uLL);
  v15[0] = a3;
  v17 = 0;
  v15[1] = a2;
  v16 = a4;
  v8 = anonymous_namespace_::ResolveWindowManagementTargetWindow(0);
  v12 = v8;
  if ( v8 )
  {
    if ( IsThreadHung(*((const struct tagTHREADINFO **)v8 + 2), v9, v10, v11) )
    {
      anonymous_namespace_::SeverWindowManagementConnectionToShell();
    }
    else
    {
      return SendNotifyMessageAlways(v12, 834LL, 0LL, (__int64)v14, 3u);
    }
  }
  return v4;
}
