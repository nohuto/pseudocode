/*
 * XREFs of IopCancelSynchronousIrpsForThread
 * Callers:
 *     NtCancelSynchronousIoFile
 * Callees:
 *     IopCancelApcRequired
 *     IopCancelIrpsInThreadList
 *     KeInitializeEvent
 *     memset_0
 */

__int64 __fastcall IopCancelSynchronousIrpsForThread(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _BYTE v5[96]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v6; // [rsp+80h] [rbp-38h]
  _KEVENT Event; // [rsp+88h] [rbp-30h] BYREF
  char v8; // [rsp+A0h] [rbp-18h]

  memset_0(v5, 0, 0x88uLL);
  result = IopCancelApcRequired(a1, 0LL, a2);
  if ( (_DWORD)result )
  {
    memset_0(v5, 0, 0x88uLL);
    v6 = a2;
    v8 = 1;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    return IopCancelIrpsInThreadList(a1, (__int64)v5);
  }
  return result;
}
