/*
 * XREFs of _dynamic_initializer_for__CFallbackBitmapSource::s_instance__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__CFallbackBitmapSource::s_instance__()
{
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CFallbackBitmapSource::s_instance__);
}
