/*
 * XREFs of std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_Microsoft::WRL::ComPtr_FullscreenEventListener_________lambda_e1138c011332e66074ba359c9863ac49___ @ 0x18016F9E4
 * Callers:
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800544D0 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180170294 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18000A97C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

_QWORD *__fastcall std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_Microsoft::WRL::ComPtr_FullscreenEventListener_________lambda_e1138c011332e66074ba359c9863ac49___(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        struct IUnknown *a4)
{
  _QWORD *result; // rax

  while ( a2 != a3 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(a2[2] + 32LL), a4) )
    a2 = (_QWORD *)*a2;
  result = a1;
  *a1 = a2;
  return result;
}
