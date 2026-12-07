/*
 * XREFs of InitializePointerPrediction
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializePointerPrediction(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 result; // rax

  *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20096) = 0;
  *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 20100) = 0;
  result = W32GetUserSessionState(v7, v6, v8);
  *(_DWORD *)(result + 20104) = 0;
  return result;
}
