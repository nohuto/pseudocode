/*
 * XREFs of _ScrollDC
 * Callers:
 *     NtUserScrollDC
 * Callees:
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     FastWindowFromDC
 */

_BOOL8 __fastcall ScrollDC(
        Gre::Base *a1,
        __int64 a2,
        __int64 a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        HRGN a6,
        struct tagRECT *a7)
{
  HRGN v8; // rbx
  unsigned int v9; // ebp
  unsigned int v10; // r14d
  struct tagWND *v12; // rax
  BOOL v13; // ebx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 UserSessionState; // rax
  __int64 v18; // rcx
  _DWORD v20[4]; // [rsp+50h] [rbp-28h] BYREF

  v20[0] = 0;
  v8 = 0LL;
  v9 = a3;
  v10 = a2;
  v12 = (struct tagWND *)FastWindowFromDC((__int64)a1, a2, a3);
  if ( v12 )
  {
    v8 = *(HRGN *)(*((_QWORD *)v12 + 5) + 136LL);
    if ( v8 == (HRGN)1 )
    {
      v8 = 0LL;
    }
  }
  v13 = InternalScrollDC(v12, a1, v10, v9, a4, a5, v8, a6, a7, 1) != 0;
  UserSessionState = W32GetUserSessionState(v15, v14, v16);
  GreLockVisRgnSharedOrExclusive(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 40LL), 0LL, (__int64)v20);
  if ( v20[0] )
  {
    GreUnlockVisRgnShared(v18);
  }
  else
  {
    GreUnlockVisRgn(v18);
  }
  return v13;
}
