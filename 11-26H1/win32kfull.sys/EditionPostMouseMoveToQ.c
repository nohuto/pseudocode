/*
 * XREFs of EditionPostMouseMoveToQ
 * Callers:
 *     <none>
 * Callees:
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     AdjustPwndPtiPqForDelegation
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     PostInputMessage
 */

__int64 __fastcall EditionPostMouseMoveToQ(
        struct tagQ *a1,
        __int64 a2,
        int a3,
        unsigned __int64 a4,
        __int64 a5,
        struct tagINPUT_MESSAGE_SOURCE *a6,
        __int64 *a7)
{
  __int64 result; // rax
  ULONG *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // [rsp+50h] [rbp-49h]
  __int64 v15; // [rsp+88h] [rbp-11h] BYREF
  __int64 v16; // [rsp+90h] [rbp-9h] BYREF
  InputTransform *v17; // [rsp+98h] [rbp-1h] BYREF
  _QWORD v18[2]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+17h]
  __int64 v20; // [rsp+B8h] [rbp+1Fh]
  struct tagQ *v21; // [rsp+E8h] [rbp+4Fh] BYREF

  v21 = a1;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v18[1] = a6;
    v18[0] = 0LL;
    if ( *a7 )
    {
      v19 = *(_QWORD *)(*a7 + 8);
    }
    else
    {
      v19 = 0LL;
    }
    v20 = a7[3];
    return (unsigned __int8)PostInputMessageWithSourceIdentity(
                              a1,
                              0x200u,
                              0LL,
                              a2,
                              a3,
                              a4,
                              (LARGE_INTEGER)a5,
                              0,
                              a7[4],
                              v14,
                              (struct PostInputOptions *)v18);
  }
  else
  {
    v12 = (ULONG *)a6;
    v17 = 0LL;
    v16 = 0LL;
    v15 = 0LL;
    result = AdjustPwndPtiPqForDelegation((__int64 *)&v21, (__int64 *)&v17, &v16, 0x200u, a6, (_DWORD *)&v15 + 1, &v15);
    if ( (_DWORD)result )
    {
      if ( *a7 )
      {
        v13 = *(_QWORD *)(*a7 + 8);
      }
      else
      {
        v13 = 0LL;
      }
      return PostInputMessage(v21, v17, 0x200u, 0LL, a2, a3, a4, a5, 0, v12, v13, a7[1], SHIDWORD(v15), v15, v16, a7[3]);
    }
  }
  return result;
}
