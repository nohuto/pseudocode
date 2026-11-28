/*
 * XREFs of ?SetDefaultHandler@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG@Z @ 0x180423920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayDeviceHandler::SetDefaultHandler(__int64 a1, unsigned int a2, __int64 a3)
{
  return _SetDefaultHandler(a2, *(_QWORD *)(a1 + 16), a3, 0LL);
}
