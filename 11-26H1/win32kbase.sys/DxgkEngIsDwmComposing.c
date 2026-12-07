/*
 * XREFs of DxgkEngIsDwmComposing
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     IsDwmActive
 */

__int64 (*__fastcall DxgkEngIsDwmComposing(_DWORD *a1))(void)
{
  int (*v1)(void); // rax
  __int64 v2; // rcx

  if ( a1 )
  {
    *a1 = 0;
  }
  v1 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 24) + 64LL);
  if ( v1 && v1() >= 0 )
  {
    return IsDwmActive(v2);
  }
  else
  {
    return 0LL;
  }
}
