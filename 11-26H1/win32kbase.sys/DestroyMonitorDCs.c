/*
 * XREFs of DestroyMonitorDCs
 * Callers:
 *     xxxResetDisplayDevice
 * Callees:
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?SetPwndRedirect@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     DestroyCacheDC
 *     GreSelectRedirectionBitmap
 *     HdevFromMonitor
 */

void __fastcall DestroyMonitorDCs(__int64 a1)
{
  __int64 SessionState; // rax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 *v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // eax
  int v20; // eax

  SessionState = W32GetSessionState(a1);
  GrepLockVisRgn(*(_ERESOURCE ***)(SessionState + 88), v2, v3);
  v7 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 58104);
  v8 = *(__int64 **)(v7 + 24);
  v12 = *(_QWORD *)(W32GetUserSessionState(v7, v9, v10) + 58104) + 24LL;
  if ( v8 != (__int64 *)v12 )
  {
    do
    {
      v14 = v8[9];
      v15 = (__int64 *)*v8;
      if ( v14 && (unsigned int)HdevFromMonitor(v14, v11, v13) == -1 )
      {
        v19 = *((_DWORD *)v8 + 12);
        if ( v19 >= 0 )
        {
          DestroyCacheDC(v8, v8[2]);
        }
        else
        {
          v20 = v19 | 0x4000000;
          v8[9] = 0LL;
          *((_DWORD *)v8 + 12) = v20;
          if ( (v20 & 0x4000) != 0 )
          {
            GreSelectRedirectionBitmap(v8[2], 0LL);
            *((_DWORD *)v8 + 12) &= ~0x4000u;
            tagDCE::SetPwndRedirect((tagDCE *)v8, 0LL);
          }
        }
      }
      v8 = v15;
      v12 = *(_QWORD *)(W32GetUserSessionState(v14, v11, v13) + 58104) + 24LL;
    }
    while ( v15 != (__int64 *)v12 );
  }
  v16 = W32GetSessionState(v12);
  GrepUnlockVisRgn(*(_ERESOURCE ***)(v16 + 88), v17, v18);
}
