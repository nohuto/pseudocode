/*
 * XREFs of FreeImeHotKeys
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FreeImeHotKeys(int a1, int a2, __int64 a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rbx
  int v5; // edx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 result; // rax
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8

  while ( 1 )
  {
    result = W32GetUserSessionState(a1, a2, a3);
    if ( !*(_QWORD *)(result + 13952) )
    {
      break;
    }
    v3 = *(__int64 **)(W32GetUserSessionState(v13, v12, v14) + 13952);
    v4 = *v3;
    UserSessionState = W32GetUserSessionState((_DWORD)v3, v5, v6);
    Win32FreePool(*(void **)(UserSessionState + 13952));
    *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 13952) = v4;
  }
  return result;
}
