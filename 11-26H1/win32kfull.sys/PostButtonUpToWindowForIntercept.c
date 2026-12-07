/*
 * XREFs of ?PostButtonUpToWindowForIntercept@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?DelegateMoveSizeToShell@@YA_NPEAUtagWND@@I@Z
 * Callees:
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     __security_check_cookie
 *     AdjustPwndPtiPqForDelegation
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     PostInputMessage
 */

void __fastcall PostButtonUpToWindowForIntercept(struct tagWND *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  struct tagQ *v4; // rcx
  __int64 v5; // [rsp+48h] [rbp-61h]
  __int64 v6; // [rsp+80h] [rbp-29h] BYREF
  struct tagINPUT_MESSAGE_SOURCE v7; // [rsp+88h] [rbp-21h] BYREF
  __int64 v8; // [rsp+90h] [rbp-19h] BYREF
  InputTransform *v9; // [rsp+98h] [rbp-11h] BYREF
  int v10[2]; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v11[4]; // [rsp+A8h] [rbp-1h] BYREF
  _BYTE v12[24]; // [rsp+C8h] [rbp+1Fh] BYREF

  v1 = *((_QWORD *)a1 + 2);
  v9 = a1;
  v8 = v1;
  v7 = 0LL;
  SetSystemInputSource((__int64)&v7);
  v3 = *(unsigned __int16 *)(v1 + 788) | (*(unsigned __int16 *)(v1 + 792) << 16);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((__int64)v12);
    v4 = *(struct tagQ **)(v1 + 464);
    v11[1] = &v7;
    v11[0] = a1;
    v11[2] = 0LL;
    v11[3] = -1LL;
    PostInputMessageWithSourceIdentity(
      v4,
      0x202u,
      0LL,
      v3,
      0,
      0LL,
      0LL,
      0,
      (__int64)v12,
      v5,
      (struct PostInputOptions *)v11);
  }
  else
  {
    *(_QWORD *)v10 = *(_QWORD *)(v1 + 464);
    v6 = 0LL;
    if ( (unsigned int)AdjustPwndPtiPqForDelegation(
                         (__int64 *)v10,
                         (__int64 *)&v9,
                         &v8,
                         0x202u,
                         &v7,
                         (_DWORD *)&v6 + 1,
                         &v6) )
    {
      PostInputMessage(
        *(struct tagQ **)(v8 + 464),
        v9,
        0x202u,
        0LL,
        v3,
        0,
        0LL,
        0LL,
        0,
        (ULONG *)&v7,
        0LL,
        0LL,
        SHIDWORD(v6),
        v6,
        v8,
        -1LL);
    }
  }
}
