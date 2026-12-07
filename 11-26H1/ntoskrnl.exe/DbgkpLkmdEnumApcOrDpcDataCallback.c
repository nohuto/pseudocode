/*
 * XREFs of DbgkpLkmdEnumApcOrDpcDataCallback
 * Callers:
 *     <none>
 * Callees:
 *     DbgkpLkmdSnapDataEx
 */

__int64 __fastcall DbgkpLkmdEnumApcOrDpcDataCallback(__int64 a1, unsigned int a2, __int64 a3)
{
  return DbgkpLkmdSnapDataEx(a3, a1, a2, 0LL, 0LL, 0LL);
}
