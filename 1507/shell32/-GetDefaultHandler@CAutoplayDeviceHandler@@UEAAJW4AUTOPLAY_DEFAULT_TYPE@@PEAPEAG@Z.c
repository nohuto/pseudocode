/*
 * XREFs of ?GetDefaultHandler@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAPEAG@Z @ 0x1802D4D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayDeviceHandler::GetDefaultHandler(__int64 a1, unsigned int a2, __int64 a3)
{
  return _GetDefaultHandler(a2, *(_QWORD *)(a1 + 16), 0LL, a3);
}
