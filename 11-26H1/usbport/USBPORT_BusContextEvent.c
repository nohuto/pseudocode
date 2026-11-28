/*
 * XREFs of USBPORT_BusContextEvent @ 0x18000BE50
 * Callers:
 *     USBPORT_GetBusInterfaceUSBDI @ 0x18000B158 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORT_GetBusContext @ 0x18000C040 (USBPORT_GetBusContext.c)
 *     USBPORTBUSIF_UsbdBusInterfaceReference @ 0x18000CB90 (USBPORTBUSIF_UsbdBusInterfaceReference.c)
 *     USBPORT_GetBusInterfaceHub @ 0x18000CC8C (USBPORT_GetBusInterfaceHub.c)
 *     USBPORTBUSIF_GetDeviceBusContext @ 0x18002FE00 (USBPORTBUSIF_GetDeviceBusContext.c)
 *     USBPORTBUSIF_UsbdBusInterfaceDereference @ 0x1800309D0 (USBPORTBUSIF_UsbdBusInterfaceDereference.c)
 *     USBPORT_ForwardProgressInterfaceDereference @ 0x1800310E0 (USBPORT_ForwardProgressInterfaceDereference.c)
 *     USBPORT_ForwardProgressInterfaceReference @ 0x180031100 (USBPORT_ForwardProgressInterfaceReference.c)
 *     USBPORT_GetBusForwardProgressInterface @ 0x18003111C (USBPORT_GetBusForwardProgressInterface.c)
 *     USBPORT_GetBusInterfaceHubSS @ 0x180031220 (USBPORT_GetBusInterfaceHubSS.c)
 *     USBPORT_GetBusMiniDumpInterface @ 0x18003130C (USBPORT_GetBusMiniDumpInterface.c)
 *     USBPORT_HubBusInterfaceDereference @ 0x1800313F0 (USBPORT_HubBusInterfaceDereference.c)
 *     USBPORT_HubBusInterfaceReference @ 0x180031410 (USBPORT_HubBusInterfaceReference.c)
 *     USBPORT_HubSelectiveSuspendInterfaceDereference @ 0x180031430 (USBPORT_HubSelectiveSuspendInterfaceDereference.c)
 *     USBPORT_HubSelectiveSuspendInterfaceReference @ 0x180031450 (USBPORT_HubSelectiveSuspendInterfaceReference.c)
 *     USBPORT_MiniDumpInterfaceDereference @ 0x180031570 (USBPORT_MiniDumpInterfaceDereference.c)
 *     USBPORT_MiniDumpInterfaceReference @ 0x180031590 (USBPORT_MiniDumpInterfaceReference.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_BusContextEvent(ULONG_PTR BugCheckParameter2, int a2)
{
  __int64 v3; // rdi
  ULONG_PTR v4; // rsi
  KIRQL v5; // r14
  __int64 v6; // r8
  signed __int32 v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  char *v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx

  v3 = a2;
  v4 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 56) + 64LL);
  USBPORT_AssertSig(v4);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1312));
  v6 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 56) + 64LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = _InterlockedDecrement((volatile signed __int32 *)(v6 + 24));
    v8 = *(_QWORD *)(v6 + 40);
    v9 = 32LL * ((unsigned int)v7 & *(_DWORD *)(v6 + 32));
    *(_DWORD *)(v9 + v8) = 1447392098;
    *(_QWORD *)(v9 + v8 + 8) = 0LL;
    *(_QWORD *)(v9 + v8 + 16) = v3;
    *(_QWORD *)(v9 + v8 + 24) = BugCheckParameter2;
  }
  USBPORT_AssertSig(BugCheckParameter2);
  if ( (_DWORD)v3 != 1 )
  {
    if ( (_DWORD)v3 == 2 )
      goto LABEL_13;
    if ( (_DWORD)v3 != 3 )
    {
      if ( (_DWORD)v3 == 4 )
        goto LABEL_13;
      if ( (_DWORD)v3 != 5 )
      {
        if ( (_DWORD)v3 == 7 )
          goto LABEL_13;
        if ( (_DWORD)v3 != 8 )
        {
          if ( (_DWORD)v3 != 9 )
          {
            if ( (_DWORD)v3 != 10 )
              goto LABEL_12;
            goto LABEL_15;
          }
LABEL_13:
          _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 8));
          switch ( (_DWORD)v3 )
          {
            case 2:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 12));
              break;
            case 4:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 16));
              break;
            case 7:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 20));
              break;
            default:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 24));
              break;
          }
          goto LABEL_12;
        }
      }
    }
LABEL_15:
    v10 = _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 8));
    switch ( (_DWORD)v3 )
    {
      case 3:
        _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 12));
        break;
      case 5:
        _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 16));
        break;
      case 8:
        _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 20));
        break;
      default:
        _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 24));
        break;
    }
    if ( v10 <= 0 )
    {
      v11 = *(char **)(BugCheckParameter2 + 64);
      *(_DWORD *)(BugCheckParameter2 + 4) = 3;
      if ( v11 )
      {
        USBPORT_DereferenceDeviceHandle(*(_QWORD *)(BugCheckParameter2 + 56), v11, BugCheckParameter2, 0x54437362u, 0);
        *(_QWORD *)(BugCheckParameter2 + 64) = 0LL;
      }
    }
    goto LABEL_12;
  }
  *(_DWORD *)(BugCheckParameter2 + 4) = 1;
  v12 = *(_QWORD **)(v4 + 1304);
  v13 = (_QWORD *)(BugCheckParameter2 + 32);
  if ( *v12 != v4 + 1296 )
    __fastfail(3u);
  *v13 = v4 + 1296;
  v13[1] = v12;
  *v12 = v13;
  *(_QWORD *)(v4 + 1304) = v13;
LABEL_12:
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1312), v5);
}
