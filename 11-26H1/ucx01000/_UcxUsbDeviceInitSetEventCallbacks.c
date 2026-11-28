/*
 * XREFs of _UcxUsbDeviceInitSetEventCallbacks @ 0x1400139E0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x140024900 (memmove.c)
 *     memset @ 0x140024C00 (memset.c)
 */

void *__fastcall UcxUsbDeviceInitSetEventCallbacks(__int64 a1, __int64 a2, _DWORD *a3)
{
  void *v4; // rdi

  v4 = (void *)(a2 + 96);
  if ( *a3 < 0x70u )
    memset(v4, 0, 0x70uLL);
  return memmove(v4, a3, (unsigned int)*a3);
}
