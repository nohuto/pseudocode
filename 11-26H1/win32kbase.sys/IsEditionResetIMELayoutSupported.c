/*
 * XREFs of IsEditionResetIMELayoutSupported
 * Callers:
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IsEditionResetIMELayoutSupported(__int64 a1)
{
  __int64 (*v1)(void); // rax

  v1 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 5072LL);
  if ( v1 )
  {
    return v1();
  }
  else
  {
    return 3221225659LL;
  }
}
