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
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // rcx
  _DWORD v19[4]; // [rsp+50h] [rbp-28h] BYREF

  v19[0] = 0;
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
  UserSessionState = W32GetUserSessionState(v15, v14);
  GreLockVisRgnSharedOrExclusive(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 40LL), 0LL, (__int64)v19);
  if ( v19[0] )
  {
    GreUnlockVisRgnShared(v17);
  }
  else
  {
    GreUnlockVisRgn(v17);
  }
  return v13;
}
