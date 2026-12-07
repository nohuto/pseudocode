/*
 * XREFs of EditionxxxComputeInputSinkInfo
 * Callers:
 *     HandleMITWakeSignal
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall EditionxxxComputeInputSinkInfo(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 7128LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
