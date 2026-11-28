/*
 * XREFs of ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x18000D4A4
 * Callers:
 *     ??0length_error@std@@QEAA@PEBD@Z @ 0x18000C7D4 (--0length_error@std@@QEAA@PEBD@Z.c)
 *     ??0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z @ 0x18000C848 (--0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1801101E4 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x18020C750 (--0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2)
{
  return __imp_??0exception@@QEAA@AEBQEBD@Z(this, a2);
}
