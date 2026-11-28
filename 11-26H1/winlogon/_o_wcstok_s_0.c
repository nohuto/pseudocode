/*
 * XREFs of _o_wcstok_s_0 @ 0x140056970
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000AB70 (NotifyLoadConfiguration.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl o_wcstok_s_0(wchar_t *String, const wchar_t *Delimiter, wchar_t **Context)
{
  return wcstok_s(String, Delimiter, Context);
}
