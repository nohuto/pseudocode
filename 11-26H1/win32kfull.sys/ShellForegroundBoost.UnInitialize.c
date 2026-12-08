/*
 * XREFs of ?UnInitialize@ShellForegroundBoost@@YAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     <none>
 */

void __fastcall ShellForegroundBoost::UnInitialize(ShellForegroundBoost *this, __int64 a2)
{
  __int64 v2; // rdx
  void *v3; // rcx

  v3 = *(void **)(W32GetUserSessionState(this, a2) + 20048);
  if ( v3 )
  {
    Win32FreePool(v3);
  }
  *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20048) = 0LL;
}
