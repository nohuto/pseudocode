/*
 * XREFs of RFONT_vMakeInactive
 * Callers:
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall RFONT_vMakeInactive(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1976LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64))result(a1);
  }
  return result;
}
