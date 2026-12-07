/*
 * XREFs of DestroyCacheDCEntries
 * Callers:
 *     CleanupGDI
 *     DestroyThreadsObjects
 * Callees:
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     DestroyCacheDC
 */

void __fastcall DestroyCacheDCEntries(__int64 a1)
{
  __int64 SessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 *v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // eax

  SessionState = W32GetSessionState(a1);
  GrepLockVisRgn(*(_ERESOURCE ***)(SessionState + 88), v3, v4);
  v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 58104);
  v9 = *(__int64 **)(v8 + 24);
  v12 = *(_QWORD *)(W32GetUserSessionState(v10, v8, v11) + 58104) + 24LL;
  if ( v9 != (__int64 *)v12 )
  {
    do
    {
      v15 = (__int64 *)*v9;
      if ( a1 == v9[7] )
      {
        v19 = *((_DWORD *)v9 + 12);
        if ( (v19 & 2) != 0 && v19 >= 0 )
        {
          DestroyCacheDC(v9, v9[2]);
        }
      }
      v9 = v15;
      v13 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 58104) + 24LL;
    }
    while ( v15 != (__int64 *)v13 );
  }
  v16 = W32GetSessionState(v13);
  GrepUnlockVisRgn(*(_ERESOURCE ***)(v16 + 88), v17, v18);
}
