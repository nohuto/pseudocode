/*
 * XREFs of USBPORT_NeoRemoveDevice @ 0x18003E49C
 * Callers:
 *     USBPORTBUSIF_RemoveUsbDevice @ 0x1800302B0 (USBPORTBUSIF_RemoveUsbDevice.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_DereferenceTt @ 0x18000D00C (USBPORT_DereferenceTt.c)
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 *     USBPORT_DeleteDeviceHandle @ 0x18002087C (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_RemoveDeviceHandle @ 0x1800209F0 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_InternalCloseConfiguration @ 0x180026CE8 (USBPORT_InternalCloseConfiguration.c)
 *     USBPORT_FreeUsbAddress @ 0x18003D9C4 (USBPORT_FreeUsbAddress.c)
 *     USBPORT_RemoveTTs @ 0x18003E7EC (USBPORT_RemoveTTs.c)
 *     USBPORT_EtwWriteHcDevice @ 0x18003FBF8 (USBPORT_EtwWriteHcDevice.c)
 */

void __fastcall USBPORT_NeoRemoveDevice(ULONG_PTR a1, _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int16 v10; // dx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  char *v14; // rdx
  ULONG_PTR v15; // rdx

  v3 = a2[8];
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v6 = *(_QWORD *)(v3 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 1447904594;
    *(_QWORD *)(v5 + v6 + 8) = a1;
    *(_QWORD *)(v5 + v6 + 16) = 0LL;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  USBPORT_EtwWriteHcDevice(a2, a1);
  USBPORT_RemoveDeviceHandle(a2, (struct _KEVENT *)a1, 8, 1, 1);
  v7 = a2[8];
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
    v9 = *(_QWORD *)(v7 + 40);
    v8 *= 32LL;
    *(_DWORD *)(v8 + v9) = 1986284364;
    *(_QWORD *)(v8 + v9 + 8) = a1;
    *(_QWORD *)(v8 + v9 + 16) = 0LL;
    *(_QWORD *)(v8 + v9 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v7 + 1576), Executive, 0, 0, 0LL);
  if ( *(_QWORD *)(a1 + 72) )
    USBPORT_InternalCloseConfiguration(a1, a2);
  USBPORT_ClosePipe(a1, a2, a1 + 80);
  v10 = *(_WORD *)(a1 + 4);
  if ( v10 )
  {
    USBPORT_FreeUsbAddress((__int64)a2, v10);
    *(_WORD *)(a1 + 4) = 0;
  }
  v11 = a2[8];
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
    v13 = *(_QWORD *)(v11 + 40);
    v12 *= 32LL;
    *(_DWORD *)(v12 + v13) = 1986284373;
    *(_QWORD *)(v12 + v13 + 8) = a1;
    *(_QWORD *)(v12 + v13 + 16) = 0LL;
    *(_QWORD *)(v12 + v13 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v11 + 1576), 16, 1, 0);
  USBPORT_RemoveTTs(a2, a1);
  v14 = *(char **)(a1 + 64);
  if ( v14 )
    USBPORT_DereferenceDeviceHandle((__int64)a2, v14, a1, 0x62684853u, 0);
  v15 = *(_QWORD *)(a1 + 56);
  if ( v15 )
    USBPORT_DereferenceTt((__int64)a2, v15, a1, 0x54547664u);
  USBPORT_DeleteDeviceHandle((__int64)a2, a1, 9);
}
