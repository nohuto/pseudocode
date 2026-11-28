/*
 * XREFs of USBPORT_GetBusContext @ 0x18000C040
 * Callers:
 *     USBPORT_GetBusInterfaceUSBDI @ 0x18000B158 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORT_GetBusInterfaceHub @ 0x18000CC8C (USBPORT_GetBusInterfaceHub.c)
 *     USBPORTBUSIF_GetDeviceBusContext @ 0x18002FE00 (USBPORTBUSIF_GetDeviceBusContext.c)
 *     USBPORT_GetBusForwardProgressInterface @ 0x18003111C (USBPORT_GetBusForwardProgressInterface.c)
 *     USBPORT_GetBusInterfaceHubSS @ 0x180031220 (USBPORT_GetBusInterfaceHubSS.c)
 *     USBPORT_GetBusMiniDumpInterface @ 0x18003130C (USBPORT_GetBusMiniDumpInterface.c)
 * Callees:
 *     USBPORT_BusContextEvent @ 0x18000BE50 (USBPORT_BusContextEvent.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180014D58 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_GetBusContext(_QWORD *a1, __int64 a2, ULONG_PTR a3)
{
  ULONG_PTR v3; // r14
  ULONG_PTR v7; // rbx
  KSPIN_LOCK *v8; // rsi
  KIRQL v9; // bp
  _QWORD *v10; // rdx
  _QWORD *i; // rcx
  _QWORD *v12; // rbx
  unsigned int v13; // ebp
  __int64 result; // rax
  __int64 Pool2; // rax
  __int64 v16; // rsi
  __int64 v17; // rcx

  v3 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v3);
  v7 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 64LL);
  USBPORT_AssertSig(v7);
  v8 = (KSPIN_LOCK *)(v7 + 1312);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1312));
  USBPORT_AssertSig(a3);
  v10 = (_QWORD *)(v7 + 1296);
  for ( i = *(_QWORD **)(v7 + 1296); ; i = (_QWORD *)*i )
  {
    v12 = 0LL;
    if ( i == v10 )
      break;
    v12 = i - 4;
    if ( *((_DWORD *)i - 8) != 1131640130 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(i - 4), 0x43737542uLL, 0LL);
    if ( a3 == v12[8] )
      break;
  }
  KeReleaseSpinLock(v8, v9);
  if ( !v12 )
  {
    v12 = 0LL;
    Pool2 = ExAllocatePool2(64LL, 72LL, 1885500277LL);
    v16 = Pool2;
    if ( !Pool2 )
    {
      v13 = -1073741670;
      goto LABEL_9;
    }
    *(_DWORD *)Pool2 = 1131640130;
    *(_QWORD *)(Pool2 + 48) = a2;
    v17 = *(_QWORD *)(v3 + 16);
    v12 = (_QWORD *)Pool2;
    *(_QWORD *)(Pool2 + 56) = v17;
    *(_DWORD *)(Pool2 + 4) = 0;
    v13 = USBPORT_NeoReferenceDeviceHandle(v17, a3, Pool2);
    if ( (v13 & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(v12, 0x70627375u);
      v12 = 0LL;
      goto LABEL_9;
    }
    *(_QWORD *)(v16 + 64) = a3;
    USBPORT_BusContextEvent((ULONG_PTR)v12, 1);
  }
  v13 = 0;
LABEL_9:
  result = v13;
  *a1 = v12;
  return result;
}
