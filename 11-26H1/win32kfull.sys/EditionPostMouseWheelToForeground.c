/*
 * XREFs of EditionPostMouseWheelToForeground
 * Callers:
 *     <none>
 * Callees:
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     AdjustPwndPtiPqForDelegation
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     PostInputMessage
 */

char __fastcall EditionPostMouseWheelToForeground(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int64 a5,
        LARGE_INTEGER a6,
        char a7,
        struct tagINPUT_MESSAGE_SOURCE *a8,
        __int64 *a9)
{
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 UserSessionState; // rax
  int v18; // eax
  __int64 v20; // [rsp+50h] [rbp-59h]
  __int64 v21; // [rsp+88h] [rbp-21h] BYREF
  __int64 v22; // [rsp+90h] [rbp-19h] BYREF
  struct tagQ *v23; // [rsp+98h] [rbp-11h] BYREF
  int v24[2]; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v25[2]; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+Fh]
  __int64 v27; // [rsp+C0h] [rbp+17h]

  v15 = 0LL;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v25[1] = a8;
    v25[0] = 0LL;
    if ( *a9 )
    {
      v26 = *(_QWORD *)(*a9 + 8);
    }
    else
    {
      v26 = 0LL;
    }
    v16 = a9[4];
    v27 = a9[3];
    UserSessionState = W32GetUserSessionState(v14, a9);
    LOBYTE(v18) = PostInputMessageWithSourceIdentity(
                    *(struct tagQ **)(UserSessionState + 20056),
                    a1,
                    a2,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7,
                    v16,
                    v20,
                    (struct PostInputOptions *)v25);
  }
  else
  {
    *(_QWORD *)v24 = 0LL;
    v22 = 0LL;
    v23 = *(struct tagQ **)(W32GetUserSessionState(v14, v13) + 20056);
    v21 = 0LL;
    v18 = AdjustPwndPtiPqForDelegation((__int64 *)&v23, (__int64 *)v24, &v22, a1, a8, (_DWORD *)&v21 + 1, &v21);
    if ( v18 )
    {
      if ( *a9 )
      {
        v15 = *(_QWORD *)(*a9 + 8);
      }
      LOBYTE(v18) = PostInputMessage(
                      v23,
                      0LL,
                      a1,
                      a2,
                      a3,
                      a4,
                      a5,
                      a6.QuadPart,
                      a7,
                      (ULONG *)a8,
                      v15,
                      a9[1],
                      SHIDWORD(v21),
                      v21,
                      v22,
                      a9[3]);
    }
  }
  return v18;
}
