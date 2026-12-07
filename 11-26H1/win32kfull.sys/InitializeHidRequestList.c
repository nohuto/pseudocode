/*
 * XREFs of InitializeHidRequestList
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InitializeHidRequestList(int a1, int a2, __int64 a3)
{
  _QWORD *v3; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  _QWORD *v7; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  _QWORD *result; // rax

  v3 = (_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 184);
  v3[1] = v3;
  *v3 = v3;
  v7 = (_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 200);
  v7[1] = v7;
  *v7 = v7;
  result = (_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 216);
  result[1] = result;
  *result = result;
  return result;
}
