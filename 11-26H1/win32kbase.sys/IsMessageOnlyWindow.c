/*
 * XREFs of IsMessageOnlyWindow
 * Callers:
 *     ?IsIndependentInputWindow@CInputDest@@QEBA_NXZ
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall IsMessageOnlyWindow(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 4672LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64))result(a1);
  }
  return result;
}
