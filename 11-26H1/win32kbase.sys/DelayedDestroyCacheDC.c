/*
 * XREFs of DelayedDestroyCacheDC
 * Callers:
 *     _GetDCEx
 *     CleanupGDI
 *     DestroyProcessInfo
 * Callees:
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     DestroyCacheDC
 */

void __fastcall DelayedDestroyCacheDC(__int64 a1)
{
  int v1; // ebp
  int v2; // edi
  __int64 SessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  __int64 *v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v22; // rax

  v1 = a1;
  v2 = 1;
  SessionState = W32GetSessionState(a1);
  GrepLockVisRgn(*(_ERESOURCE ***)(SessionState + 88), v4, v5);
  v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 58104);
  v10 = *(__int64 **)(v9 + 24);
  v13 = *(_QWORD *)(W32GetUserSessionState(v11, v9, v12) + 58104) + 24LL;
  if ( v10 != (__int64 *)v13 )
  {
    while ( 1 )
    {
      v16 = *((_DWORD *)v10 + 12);
      v17 = (__int64 *)*v10;
      if ( v16 < 0 )
      {
        break;
      }
      if ( (v16 & 0x400000) != 0 )
      {
        goto LABEL_4;
      }
LABEL_5:
      v10 = v17;
      v14 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 58104) + 24LL;
      if ( v17 == (__int64 *)v14 )
      {
        if ( !v2 )
        {
          goto LABEL_7;
        }
        goto LABEL_13;
      }
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14);
    if ( CurrentProcessWin32Process )
    {
      v13 = -*(_QWORD *)CurrentProcessWin32Process;
      v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v15;
    }
    if ( v10[8] != CurrentProcessWin32Process )
    {
      goto LABEL_5;
    }
    if ( !v1 )
    {
      v2 = 0;
      goto LABEL_5;
    }
LABEL_4:
    DestroyCacheDC(v10, v10[2]);
    goto LABEL_5;
  }
LABEL_13:
  v22 = PsGetCurrentProcessWin32Process(v14);
  if ( v22 )
  {
    v14 = -*(_QWORD *)v22;
    v22 &= -(__int64)(*(_QWORD *)v22 != 0LL);
  }
  *(_DWORD *)(v22 + 12) &= ~0x200u;
LABEL_7:
  v18 = W32GetSessionState(v14);
  GrepUnlockVisRgn(*(_ERESOURCE ***)(v18 + 88), v19, v20);
}
