/*
 * XREFs of NtUserWindowFromDC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND NtUserWindowFromDC(HDC Hdc)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  HWND v6; // rdi
  HWND *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *i; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx

  EnterSharedCrit(0LL, 1LL);
  GreLockVisRgnShared(v3, v2, v4, v5);
  v6 = 0LL;
  v7 = 0LL;
  v10 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 58104);
  for ( i = *(__int64 **)(v10 + 24); ; i = (__int64 *)*i )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 58104) + 24LL;
    if ( i == (__int64 *)v11 )
    {
      break;
    }
    if ( (HDC)i[2] == Hdc )
    {
      if ( (i[6] & 0x80C01000) == 0x1000 )
      {
        v7 = (HWND *)i[10];
      }
      break;
    }
  }
  GreUnlockVisRgn(v11);
  if ( v7 )
  {
    v6 = *v7;
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v6;
}
