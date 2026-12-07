/*
 * XREFs of _vscwprintf
 * Callers:
 *     <none>
 * Callees:
 *     _vscprintf_helper
 */

int __cdecl vscwprintf(const wchar_t *const Format, va_list ArgList)
{
  return vscprintf_helper((__int64 (__fastcall *)(__int64 *))woutput_l, (__int64)Format);
}
