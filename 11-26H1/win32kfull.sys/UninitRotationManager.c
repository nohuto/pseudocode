/*
 * XREFs of UninitRotationManager
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UninitRotationManager(int a1, int a2, __int64 a3)
{
  int v3; // edx
  void *v4; // rcx
  __int64 v5; // r8
  __int64 result; // rax

  v4 = *(void **)(W32GetUserSessionState(a1, a2, a3) + 67200);
  if ( v4 )
  {
    Win32FreePool(v4);
  }
  result = W32GetUserSessionState((_DWORD)v4, v3, v5);
  *(_QWORD *)(result + 67200) = 0LL;
  return result;
}
