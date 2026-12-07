/*
 * XREFs of DestroySMWP
 * Callers:
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?UnrefAndDestroySMWP@@YAXPEAUtagSMWP@@@Z
 *     NtUserDeferWindowPosAndBand
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

void __fastcall DestroySMWP(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  BOOL v18; // esi
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r14
  int v22; // ebp
  __int64 *v23; // r14
  __int64 v24; // rax
  __int64 v25; // rsi

  v4 = 0;
  if ( (*(_DWORD *)(a1 + 24) & 2) != 0 )
  {
    v6 = _HMPheFromObjectWorker(a1);
    if ( !*(_DWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 20928)
      && (unsigned int)GET_USERCRIT_DISPOSITION(a1, a2) == 2 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20936) )
      {
        if ( v6 != *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 20936) )
        {
          UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
          ++*(_DWORD *)(UserSessionState + 20944);
        }
      }
      else
      {
        v4 = 1;
        *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 20936) = v6;
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 24) & 2) != 0 )
  {
    if ( !(unsigned int)HMMarkObjectDestroy(a1) )
    {
      goto LABEL_22;
    }
    v18 = 1;
  }
  else
  {
    v18 = a1 != W32GetUserSessionState(a1, a2, a3, a4) + 64376;
  }
  v21 = *(_QWORD *)(a1 + 40);
  if ( v21 )
  {
    v22 = *(_DWORD *)(a1 + 28) - 1;
    if ( v22 >= 0 )
    {
      v23 = (__int64 *)(v21 + 120);
      do
      {
        v17 = *v23;
        if ( *v23 )
        {
          GreDeleteObject(v17);
        }
        v23 += 21;
        --v22;
      }
      while ( v22 >= 0 );
    }
    if ( v18 )
    {
      Win32FreePool(*(void **)(a1 + 40));
    }
  }
  if ( (*(_DWORD *)(a1 + 24) & 2) != 0 )
  {
    HMFreeObject(a1);
  }
  else if ( v18 )
  {
    Win32FreePool((void *)a1);
  }
  else
  {
    v24 = W32GetUserSessionState(v17, v16, v19, v20);
    *(_DWORD *)(v24 + 68144) &= ~0x20000000u;
    if ( *(int *)(a1 + 32) > 8 )
    {
      v25 = Win32AllocPoolZInit(672LL, 2004054869LL);
      if ( v25 )
      {
        Win32FreePool(*(void **)(a1 + 40));
        *(_QWORD *)(a1 + 40) = v25;
        *(_DWORD *)(a1 + 32) = 4;
      }
    }
    *(_DWORD *)(a1 + 24) &= ~4u;
  }
LABEL_22:
  if ( v4 )
  {
    *(_QWORD *)(W32GetUserSessionState(v17, v16, v19, v20) + 20936) = 0LL;
  }
}
