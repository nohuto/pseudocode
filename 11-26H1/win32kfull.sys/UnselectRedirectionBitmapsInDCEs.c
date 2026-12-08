/*
 * XREFs of ?UnselectRedirectionBitmapsInDCEs@@YAXQEAUtagWND@@@Z
 * Callers:
 *     UserRecreateRedirectionBitmap
 * Callees:
 *     ?WindowMatchesDCE@@YAHQEAUtagWND@@PEBUtagDCE@@@Z
 *     GreSelectRedirectionBitmap
 */

void __fastcall UnselectRedirectionBitmapsInDCEs(struct tagWND *const a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  struct tagWND *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx

  GreLockVisRgn(a1, a2, a3);
  v6 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 58104);
  v7 = *(struct tagWND **)(v6 + 24);
  v9 = *(_QWORD *)(W32GetUserSessionState(v8, v6) + 58104) + 24LL;
  if ( v7 != (struct tagWND *)v9 )
  {
    do
    {
      v11 = *((unsigned int *)v7 + 12);
      if ( (*((_DWORD *)v7 + 12) & 0x4404800) == 0x4000
        && *((_QWORD *)v7 + 10)
        && (v11 & 0x1000) != 0
        && (unsigned int)WindowMatchesDCE(a1, (struct tagWND *const *)v7)
        && !(unsigned int)GreSelectRedirectionBitmap(*((Gre::Base **)v7 + 2), 0LL) )
      {
        GreSelectVisRgn(*((_QWORD *)v7 + 2), 0LL, 1LL);
      }
      v7 = *(struct tagWND **)v7;
      v10 = *(_QWORD *)(W32GetUserSessionState(v11, v9) + 58104) + 24LL;
    }
    while ( v7 != (struct tagWND *)v10 );
  }
  GreUnlockVisRgn(v10);
}
