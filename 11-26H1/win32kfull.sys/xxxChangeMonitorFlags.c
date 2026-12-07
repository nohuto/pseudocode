/*
 * XREFs of xxxChangeMonitorFlags
 * Callers:
 *     NtUserUpdateInstance
 *     xxxCsDdeInitialize
 *     xxxEventWndProc
 * Callees:
 *     __security_check_cookie
 *     xxxCsEvent
 */

__int64 __fastcall xxxChangeMonitorFlags(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  int v5; // ebp
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r14d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  _DWORD v28[4]; // [rsp+20h] [rbp-38h] BYREF

  v4 = a2;
  v5 = *(_DWORD *)(a1 + 40) ^ a2;
  *(_DWORD *)(a1 + 40) = a2;
  v6 = W32GetUserSessionState(a1, a2, a3, a4) + 68036;
  v11 = *(_DWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 68032);
  v16 = 0LL;
  *(_DWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 68032) = 0;
  do
  {
    v21 = *(_DWORD *)(v6 + 8 * v16 + 4);
    if ( (v21 & v5) != 0 )
    {
      if ( (v21 & v4) != 0 )
      {
        ++*(_DWORD *)(v6 + 8 * v16);
      }
      else
      {
        --*(_DWORD *)(v6 + 8 * v16);
      }
    }
    if ( *(_DWORD *)(v6 + 8 * v16) )
    {
      UserSessionState = W32GetUserSessionState(v18, v17, v19, v20);
      v18 = *(unsigned int *)(v6 + 8 * v16 + 4);
      *(_DWORD *)(UserSessionState + 68032) |= v18;
    }
    ++v16;
  }
  while ( v16 < 10 );
  result = W32GetUserSessionState(v18, v17, v19, v20);
  if ( v11 != *(_DWORD *)(result + 68032) )
  {
    v28[0] = 0;
    v28[1] = 0x40000;
    v28[2] = *(_DWORD *)(W32GetUserSessionState(v25, v24, v26, v27) + 68032);
    return xxxCsEvent(v28, 4u);
  }
  return result;
}
