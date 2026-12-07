/*
 * XREFs of DpiFdoCleanupDisplayDiagnostics
 * Callers:
 *     DpiFdoInitializeDisplayDiagnostics
 *     DpiFdoStartAdapter
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall DpiFdoCleanupDisplayDiagnostics(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = *(__int64 (__fastcall **)(_QWORD))(a1 + 5760);
  if ( result )
  {
    result = (__int64 (__fastcall *)(_QWORD))result(*(_QWORD *)(a1 + 5744));
    *(_OWORD *)(a1 + 5736) = 0LL;
    *(_OWORD *)(a1 + 5752) = 0LL;
    *(_OWORD *)(a1 + 5768) = 0LL;
  }
  return result;
}
