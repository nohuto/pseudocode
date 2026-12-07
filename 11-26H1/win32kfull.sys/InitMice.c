/*
 * XREFs of InitMice
 * Callers:
 *     RawInputThread
 * Callees:
 *     <none>
 */

__int64 __fastcall InitMice(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // r8
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  *(_DWORD *)(UserSessionState + 68144) &= ~0x1000u;
  v7 = W32GetUserSessionState(v5, v4, v6);
  *(_DWORD *)(v7 + 69808) &= ~1u;
  v11 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 21040);
  *(_DWORD *)(v11 + 1972) = 0;
  v14 = *(_QWORD *)(W32GetUserSessionState(v11, v12, v13) + 21040);
  *(_DWORD *)(v14 + 2068) = 0;
  result = W32GetUserSessionState(v14, v15, v16);
  *(_DWORD *)(*(_QWORD *)(result + 21040) + 2196LL) = 0;
  return result;
}
