/*
 * XREFs of _anonymous_namespace_::NotifyPartExit
 * Callers:
 *     ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@HAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::ResolveWindowManagementTargetWindow
 *     _anonymous_namespace_::SeverWindowManagementConnectionToShell
 *     memset_0
 */

char __fastcall anonymous_namespace_::NotifyPartExit(__int64 a1)
{
  const struct tagTHREADINFO **v1; // rax
  __int64 v3; // rax
  __int64 v4; // rdx
  struct tagWND *v5; // rdi
  _BYTE v7[8]; // [rsp+30h] [rbp-68h] BYREF
  int v8; // [rsp+38h] [rbp-60h]
  __int64 v9; // [rsp+40h] [rbp-58h]
  __int64 v10; // [rsp+48h] [rbp-50h]

  LODWORD(v1) = *(_DWORD *)(a1 + 380);
  if ( ((unsigned __int8)v1 & 1) != 0 )
  {
    memset_0(v7, 0, 0x50uLL);
    v3 = *(_QWORD *)(a1 + 24);
    v8 = 10;
    v10 = 0LL;
    v9 = *(unsigned __int16 *)(v3 + 200) << 16;
    v1 = (const struct tagTHREADINFO **)anonymous_namespace_::ResolveWindowManagementTargetWindow(0);
    v5 = (struct tagWND *)v1;
    if ( v1 )
    {
      if ( IsThreadHung(v1[2], v4) )
      {
        LOBYTE(v1) = (unsigned __int8)anonymous_namespace_::SeverWindowManagementConnectionToShell();
      }
      else
      {
        LOBYTE(v1) = SendNotifyMessageAlways(v5, 834LL, 0LL, (__int64)v7, 3u);
      }
    }
    *(_DWORD *)(a1 + 380) &= ~1u;
  }
  return (char)v1;
}
