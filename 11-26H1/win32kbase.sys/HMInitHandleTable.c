/*
 * XREFs of HMInitHandleTable
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     ?HMGrowHandleTable@@YAHXZ
 */

__int64 __fastcall HMInitHandleTable(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_QWORD *)(UserSessionState + 20856) = 0LL;
  *(_QWORD *)(UserSessionState + 20872) = 0LL;
  *(_QWORD *)(UserSessionState + 20864) = 0LL;
  v6 = *(_QWORD **)(W32GetUserSessionState(v5, v4) + 21000);
  *(_QWORD *)(UserSessionState + 21056) = a1;
  *(_DWORD *)(UserSessionState + 21064) = 32;
  v9 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 21040);
  *(_QWORD *)(v9 + 8) = 0LL;
  v11 = *(_QWORD *)(W32GetUserSessionState(v9, v10) + 21040);
  *(_DWORD *)(v11 + 864) = 0;
  result = HMGrowHandleTable(v11, v12, v13);
  if ( (_DWORD)result )
  {
    *v6 = 0LL;
    result = 1LL;
    *(_WORD *)(a1 + 26) = 1;
    *(_BYTE *)(a1 + 24) = 0;
    *(_QWORD *)(UserSessionState + 20864) = 2LL;
  }
  else
  {
    *(_QWORD *)(UserSessionState + 21056) = 0LL;
  }
  return result;
}
