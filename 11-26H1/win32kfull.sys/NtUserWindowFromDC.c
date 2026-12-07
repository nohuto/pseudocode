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
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 *i; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx

  EnterSharedCrit(0LL, 1LL);
  GreLockVisRgnShared(v3, v2, v4, v5);
  v6 = 0LL;
  v7 = 0LL;
  v11 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 58104);
  for ( i = *(__int64 **)(v11 + 24); ; i = (__int64 *)*i )
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 58104) + 24LL;
    if ( i == (__int64 *)v12 )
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
  GreUnlockVisRgn(v12);
  if ( v7 )
  {
    v6 = *v7;
  }
  UserSessionSwitchLeaveCrit(v16, v15);
  return v6;
}
