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
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // rdx
  struct tagWND *v8; // rbx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // ecx

  GreLockVisRgn(a1, a2, a3);
  v7 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 58104);
  v8 = *(struct tagWND **)(v7 + 24);
  v11 = *(_QWORD *)(W32GetUserSessionState(v9, v7, v10) + 58104) + 24LL;
  if ( v8 != (struct tagWND *)v11 )
  {
    do
    {
      v14 = *((_DWORD *)v8 + 12);
      if ( (v14 & 0x4404800) == 0x4000
        && *((_QWORD *)v8 + 10)
        && (v14 & 0x1000) != 0
        && (unsigned int)WindowMatchesDCE(a1, (struct tagWND *const *)v8)
        && !(unsigned int)GreSelectRedirectionBitmap(*((Gre::Base **)v8 + 2), 0LL) )
      {
        GreSelectVisRgn(*((_QWORD *)v8 + 2), 0LL, 1LL);
      }
      v8 = *(struct tagWND **)v8;
      v12 = *(_QWORD *)(W32GetUserSessionState(v14, v11, v13) + 58104) + 24LL;
    }
    while ( v8 != (struct tagWND *)v12 );
  }
  GreUnlockVisRgn(v12);
}
