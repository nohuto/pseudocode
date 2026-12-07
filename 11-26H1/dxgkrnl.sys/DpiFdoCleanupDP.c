/*
 * XREFs of DpiFdoCleanupDP
 * Callers:
 *     DpiFdoInitializeDP
 *     DpiFdoResetFdo
 *     DpiFdoStartAdapter
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 */

void (__fastcall *__fastcall DpiFdoCleanupDP(_QWORD *a1))(_QWORD)
{
  void (__fastcall *result)(_QWORD); // rax

  result = (void (__fastcall *)(_QWORD))a1[711];
  if ( result )
  {
    result(a1[709]);
    return (void (__fastcall *)(_QWORD))memset(a1 + 708, 0, 0x48uLL);
  }
  return result;
}
