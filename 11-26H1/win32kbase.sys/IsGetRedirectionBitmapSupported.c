/*
 * XREFs of IsGetRedirectionBitmapSupported
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 IsGetRedirectionBitmapSupported()
{
  __int64 (*v0)(void); // rax

  v0 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2192LL);
  if ( v0 )
  {
    return v0();
  }
  else
  {
    return 3221225659LL;
  }
}
