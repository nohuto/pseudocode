/*
 * XREFs of _RegisterPointerDeviceNotifications
 * Callers:
 *     NtUserRegisterPointerDeviceNotifications
 * Callees:
 *     <none>
 */

__int64 __fastcall RegisterPointerDeviceNotifications(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v6; // rbx
  _QWORD *v7; // r8
  _QWORD *v8; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  __int64 *v12; // rax
  __int64 **v13; // rcx
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v6 = W32GetUserSessionState(a1, a2, a3) + 17744;
  v7 = *(_QWORD **)v6;
  while ( v7 != (_QWORD *)v6 )
  {
    v8 = v7 - 2;
    v7 = (_QWORD *)*v7;
    if ( *v8 == a1 )
    {
      return v3;
    }
  }
  v10 = (_QWORD *)Win32AllocPoolZInit(32LL, 2020635477LL);
  v11 = v10;
  if ( v10 )
  {
    *v10 = 0LL;
    v14[0] = v10;
    v14[1] = a1;
    HMAssignmentLock((__int64)v14, 0LL);
    *((_DWORD *)v11 + 2) = a2;
    v12 = v11 + 2;
    v13 = *(__int64 ***)(v6 + 8);
    if ( *v13 != (__int64 *)v6 )
    {
      __fastfail(3u);
    }
    *v12 = v6;
    v3 = 1;
    v11[3] = v13;
    *v13 = v12;
    *(_QWORD *)(v6 + 8) = v12;
  }
  return v3;
}
