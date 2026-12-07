/*
 * XREFs of ?SetDefaultHandler@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z
 */

__int64 __fastcall CAutoplayDeviceHandler::SetDefaultHandler(__int64 a1, int a2, wchar_t *a3)
{
  return _SetDefaultHandler(a2, *(const wchar_t **)(a1 + 16), a3, 0LL);
}
