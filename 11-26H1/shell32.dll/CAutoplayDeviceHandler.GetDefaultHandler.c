/*
 * XREFs of ?GetDefaultHandler@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z
 */

__int64 __fastcall CAutoplayDeviceHandler::GetDefaultHandler(__int64 a1, int a2, _QWORD *a3)
{
  return _GetDefaultHandler(a2, *(_QWORD *)(a1 + 16), 0LL, a3);
}
