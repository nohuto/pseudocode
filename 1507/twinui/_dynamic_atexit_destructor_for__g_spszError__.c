/*
 * XREFs of _dynamic_atexit_destructor_for__g_spszError__ @ 0x1801679C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_spszError__()
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&g_spszError);
}
