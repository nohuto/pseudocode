/*
 * XREFs of AllocateProcessHidTable
 * Callers:
 *     _RegisterRawInputDevices
 * Callees:
 *     <none>
 */

__int64 AllocateProcessHidTable()
{
  __int64 result; // rax
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  __int64 UserSessionState; // rax
  int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx

  result = Win32AllocPoolWithQuotaZInit(176LL, 1953002325LL);
  v4 = (_QWORD *)result;
  if ( result )
  {
    v5 = (_QWORD *)(result + 16);
    v5[1] = v5;
    *v5 = v5;
    v4[5] = v4 + 4;
    v4[4] = v4 + 4;
    v4[7] = v4 + 6;
    v4[6] = v4 + 6;
    UserSessionState = W32GetUserSessionState(v2, v1, v3);
    v9 = 0LL;
    v10 = UserSessionState + 96;
    if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
    {
      v9 = UserSessionState + 96;
      RIMLockExclusive(v10);
    }
    v11 = W32GetUserSessionState(v10, v7, v8) + 216;
    v12 = *(_QWORD *)v11;
    if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 )
    {
      __fastfail(3u);
    }
    *v4 = v12;
    v4[1] = v11;
    *(_QWORD *)(v12 + 8) = v4;
    *(_QWORD *)v11 = v4;
    if ( v9 )
    {
      RIMUnlockExclusive(v9);
    }
    return (__int64)v4;
  }
  return result;
}
