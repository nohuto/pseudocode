/*
 * XREFs of UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     UpdatePointerRedirIsAlive
 */

__int64 __fastcall UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 UserSessionState; // rax
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 *v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 result; // rax
  __int64 v22; // rcx
  int v23; // ebx
  __int64 v24; // rcx
  int v25; // ebx

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  UpdatePointerRedirIsAlive(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20312) + 8LL));
  v5 = 0;
  v11 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 20312);
  v14 = (__int64 *)(*(_QWORD *)(v11 + 8) + 208LL);
  do
  {
    v15 = *v14;
    v16 = W32GetUserSessionState(v11, v10, v12, v13);
    if ( v5 )
    {
      if ( v15 )
      {
        *(_DWORD *)(v16 + 336) = 1;
        v24 = *(_QWORD *)(*(_QWORD *)(v15 + 16) + 456LL);
        v25 = *(_DWORD *)(v24 + 56);
        result = W32GetUserSessionState(v24, v17, v19, v20);
        *(_DWORD *)(result + 340) = v25;
      }
      else
      {
        *(_DWORD *)(v16 + 336) = 0;
        result = W32GetUserSessionState(v18, v17, v19, v20);
        *(_DWORD *)(result + 340) = 0;
      }
    }
    else if ( v15 )
    {
      *(_DWORD *)(v16 + 328) = 1;
      v22 = *(_QWORD *)(*(_QWORD *)(v15 + 16) + 456LL);
      v23 = *(_DWORD *)(v22 + 56);
      result = W32GetUserSessionState(v22, v17, v19, v20);
      *(_DWORD *)(result + 332) = v23;
    }
    else
    {
      *(_DWORD *)(v16 + 328) = 0;
      result = W32GetUserSessionState(v18, v17, v19, v20);
      *(_DWORD *)(result + 332) = 0;
    }
    ++v5;
    ++v14;
  }
  while ( v5 < 2 );
  return result;
}
