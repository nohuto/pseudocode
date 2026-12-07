/*
 * XREFs of ?UninitializeWinArrangeGlobal@@YAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     <none>
 */

void __fastcall UninitializeWinArrangeGlobal(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 64568) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    Win32FreePool(*(void **)(UserSessionState + 64568));
    *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 64568) = 0LL;
  }
}
