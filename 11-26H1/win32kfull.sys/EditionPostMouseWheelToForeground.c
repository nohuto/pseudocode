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
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 UserSessionState; // rax
  int v19; // eax
  __int64 v21; // [rsp+50h] [rbp-59h]
  __int64 v22; // [rsp+88h] [rbp-21h] BYREF
  __int64 v23; // [rsp+90h] [rbp-19h] BYREF
  struct tagQ *v24; // [rsp+98h] [rbp-11h] BYREF
  int v25[2]; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v26[2]; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+Fh]
  __int64 v28; // [rsp+C0h] [rbp+17h]

  v16 = 0LL;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v26[1] = a8;
    v26[0] = 0LL;
    if ( *a9 )
    {
      v27 = *(_QWORD *)(*a9 + 8);
    }
    else
    {
      v27 = 0LL;
    }
    v17 = a9[4];
    v28 = a9[3];
    UserSessionState = W32GetUserSessionState(v14, (_DWORD)a9, v15);
    LOBYTE(v19) = PostInputMessageWithSourceIdentity(
                    *(struct tagQ **)(UserSessionState + 20056),
                    a1,
                    a2,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7,
                    v17,
                    v21,
                    (struct PostInputOptions *)v26);
  }
  else
  {
    *(_QWORD *)v25 = 0LL;
    v23 = 0LL;
    v24 = *(struct tagQ **)(W32GetUserSessionState(v14, v13, v15) + 20056);
    v22 = 0LL;
    v19 = AdjustPwndPtiPqForDelegation((__int64 *)&v24, (__int64 *)v25, &v23, a1, a8, (_DWORD *)&v22 + 1, &v22);
    if ( v19 )
    {
      if ( *a9 )
      {
        v16 = *(_QWORD *)(*a9 + 8);
      }
      LOBYTE(v19) = PostInputMessage(
                      v24,
                      0LL,
                      a1,
                      a2,
                      a3,
                      a4,
                      a5,
                      a6.QuadPart,
                      a7,
                      (ULONG *)a8,
                      v16,
                      a9[1],
                      SHIDWORD(v22),
                      v22,
                      v23,
                      a9[3]);
    }
  }
  return v19;
}
