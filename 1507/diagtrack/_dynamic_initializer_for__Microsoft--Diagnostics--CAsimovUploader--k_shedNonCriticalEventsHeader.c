/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName__ @ 0x180001700
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName__()
{
  std::wstring::assign(
    &Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName,
    L"X-Shed-Non-Critical");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName__);
}
