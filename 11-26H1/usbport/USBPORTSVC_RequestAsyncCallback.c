/*
 * XREFs of USBPORTSVC_RequestAsyncCallback @ 0x18003F090
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x18003F0C0 (USBPORTSVC_RequestAsyncCallbackEx.c)
 */

__int64 __fastcall USBPORTSVC_RequestAsyncCallback(__int64 a1, __int64 a2, __int64 a3)
{
  return USBPORTSVC_RequestAsyncCallbackEx(a1, a2, a3);
}
