/*
 * XREFs of IsCalcVisRgnSupported
 * Callers:
 *     _GetDCEx
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 IsCalcVisRgnSupported()
{
  __int64 (*v0)(void); // rax

  v0 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2208LL);
  if ( v0 )
  {
    return v0();
  }
  else
  {
    return 3221225659LL;
  }
}
