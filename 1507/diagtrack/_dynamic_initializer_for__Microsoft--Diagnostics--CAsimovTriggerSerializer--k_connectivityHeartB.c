/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_connectivityHeartBeatEventName__ @ 0x180001790
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_connectivityHeartBeatEventName__()
{
  std::wstring::assign(
    &Microsoft::Diagnostics::CAsimovTriggerSerializer::k_connectivityHeartBeatEventName,
    L"ConnectivityHeartBeat_0");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_connectivityHeartBeatEventName__);
}
