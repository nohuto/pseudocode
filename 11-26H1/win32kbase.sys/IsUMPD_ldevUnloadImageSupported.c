/*
 * XREFs of IsUMPD_ldevUnloadImageSupported
 * Callers:
 *     hdcOpenDCW
 *     vUnreferencePdevWorker
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 IsUMPD_ldevUnloadImageSupported()
{
  __int64 (*v0)(void); // rax

  v0 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1488LL);
  if ( v0 )
  {
    return v0();
  }
  else
  {
    return 3221225659LL;
  }
}
