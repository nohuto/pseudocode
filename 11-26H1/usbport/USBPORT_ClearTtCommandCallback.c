/*
 * XREFs of USBPORT_ClearTtCommandCallback @ 0x18000CBB0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_DereferenceTt @ 0x18000D00C (USBPORT_DereferenceTt.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x18000D1A8 (USBPORT_Core_iClearTTBufferComplete.c)
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 */

LONG __fastcall USBPORT_ClearTtCommandCallback(__int64 a1, __int64 a2, char **a3)
{
  __int64 v3; // rdi
  char **v4; // rbx
  struct _KEVENT *v5; // rbp
  char v7; // al
  __int64 v8; // r8
  __int64 v9; // r8
  LONG result; // eax

  v3 = (__int64)a3[3];
  v4 = a3;
  v5 = (struct _KEVENT *)a3[6];
  USBPORT_DereferenceTt(a1, a3[5], a3[2], 1414818915LL);
  USBPORT_DereferenceDeviceHandle(a1, v4[4], v3, 0x32437474u, 0);
  USBPORT_DereferenceDeviceHandle(a1, v4[2], v3, 0x42437474u, 0);
  ExFreePoolWithTag(v4, 0x70627375u);
  v7 = USBPORT_TxAcquireLock(a1, 0LL);
  LOBYTE(v8) = 1;
  LOBYTE(v4) = v7;
  USBPORT_Core_iClearTTBufferComplete(a1, v3, v8);
  LOBYTE(v9) = (_BYTE)v4;
  result = USBPORT_TxReleaseLock(a1, 0LL, v9);
  if ( v5 )
    return KeSetEvent(v5, 0, 0);
  return result;
}
