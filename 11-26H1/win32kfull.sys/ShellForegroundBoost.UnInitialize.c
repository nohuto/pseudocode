/*
 * XREFs of ?UnInitialize@ShellForegroundBoost@@YAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     <none>
 */

void __fastcall ShellForegroundBoost::UnInitialize(ShellForegroundBoost *this, int a2, __int64 a3)
{
  int v3; // edx
  void *v4; // rcx
  __int64 v5; // r8

  v4 = *(void **)(W32GetUserSessionState((_DWORD)this, a2, a3) + 20048);
  if ( v4 )
  {
    Win32FreePool(v4);
  }
  *(_QWORD *)(W32GetUserSessionState((_DWORD)v4, v3, v5) + 20048) = 0LL;
}
