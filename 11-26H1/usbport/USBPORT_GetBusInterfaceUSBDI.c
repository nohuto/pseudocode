/*
 * XREFs of USBPORT_GetBusInterfaceUSBDI @ 0x18000B158
 * Callers:
 *     USBPORT_GetBusInterface @ 0x18000AFEC (USBPORT_GetBusInterface.c)
 * Callees:
 *     USBPORT_NeoValidDeviceHandle @ 0x18000B8B0 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_BusContextEvent @ 0x18000BE50 (USBPORT_BusContextEvent.c)
 *     USBPORT_GetBusContext @ 0x18000C040 (USBPORT_GetBusContext.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_GetBusInterfaceUSBDI(__int64 a1, __int64 a2, ULONG_PTR a3, __int64 a4)
{
  ULONG_PTR v4; // rsi
  int v9; // r8d
  char valid; // si
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r12
  signed __int32 v18; // eax
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rdx
  int BusContext; // r15d
  __int64 v23; // rdx
  ULONG_PTR v24; // r15
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 64);
  BugCheckParameter2 = 0LL;
  USBPORT_AssertSig(v4);
  if ( a3 )
  {
    valid = USBPORT_NeoValidDeviceHandle(a1, a3, v9, a4);
    if ( !valid )
      return 3221225485LL;
  }
  else
  {
    a3 = *(_QWORD *)(v4 + 1024);
    valid = 0;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
    v13 = *(_QWORD *)(v11 + 40);
    v12 *= 32LL;
    *(_DWORD *)(v12 + v13) = 828990055;
    *(_QWORD *)(v12 + v13 + 8) = a1;
    *(_QWORD *)(v12 + v13 + 16) = a3;
    *(_QWORD *)(v12 + v13 + 24) = a4;
  }
  USBPORT_AssertSig(a3);
  v14 = *(_QWORD *)(a4 + 184);
  v15 = *(_QWORD *)(a1 + 64);
  v16 = *(unsigned __int16 *)(v14 + 16);
  v17 = *(unsigned __int16 *)(v14 + 18);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 24), 0xFFFFFFFF);
    v19 = *(_DWORD *)(v15 + 32);
    v20 = *(_QWORD *)(v15 + 40);
    v21 = 32LL * ((v18 - 1) & v19);
    *(_DWORD *)(v21 + v20) = 845767271;
    *(_QWORD *)(v21 + v20 + 8) = a1;
    *(_QWORD *)(v21 + v20 + 16) = v16;
    *(_QWORD *)(v21 + v20 + 24) = v17;
  }
  BusContext = USBPORT_GetBusContext(&BugCheckParameter2, a2, a3);
  if ( BusContext < 0 )
  {
    if ( valid )
      USBPORT_DereferenceDeviceHandle(a1, a3, a4, 1430864455LL, 0);
    return (unsigned int)BusContext;
  }
  else
  {
    v23 = *(_QWORD *)(a1 + 64);
    v24 = BugCheckParameter2;
    if ( *(_QWORD *)(v23 + 40) )
    {
      v25 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32);
      v26 = *(_QWORD *)(v23 + 40);
      v25 *= 32LL;
      *(_DWORD *)(v25 + v26) = 862544487;
      *(_QWORD *)(v25 + v26 + 8) = a1;
      *(_QWORD *)(v25 + v26 + 16) = v24;
      *(_QWORD *)(v25 + v26 + 24) = 0LL;
    }
    USBPORT_AssertSig(v24);
    v27 = *(_QWORD *)(v14 + 24);
    *(_QWORD *)(v27 + 16) = USBPORTBUSIF_UsbdBusInterfaceReference;
    *(_QWORD *)(v27 + 24) = USBPORTBUSIF_UsbdBusInterfaceDereference;
    *(_QWORD *)(v27 + 32) = USBPORTBUSIF_UsbdBusGetUSBDIVersion;
    *(_QWORD *)(v27 + 40) = USBPORTBUSIF_UsbdBusQueryBusTime;
    *(_QWORD *)(v27 + 48) = USBPORTBUSIF_CreateUsbDevice;
    *(_QWORD *)(v27 + 56) = USBPORTBUSIF_UsbdBusQueryBusInformation;
    *(_QWORD *)(v27 + 8) = v24;
    *(_DWORD *)v27 = 64;
    if ( (_WORD)v17 )
    {
      v28 = *(_QWORD *)(v14 + 24);
      *(_QWORD *)(v28 + 64) = USBPORTBUSIF_UsbdIsDeviceHighSpeed;
      *(_DWORD *)v28 = 65608;
    }
    if ( (unsigned __int16)v17 >= 2u )
    {
      v30 = *(_QWORD *)(v14 + 24);
      *(_QWORD *)(v30 + 72) = DriverEntry;
      *(_DWORD *)v30 = 131152;
    }
    if ( (unsigned __int16)v17 >= 3u )
    {
      v31 = *(_QWORD *)(v14 + 24);
      *(_QWORD *)(v31 + 80) = USBPORTBUSIF_UsbdBusQueryBusTimeEx;
      *(_QWORD *)(v31 + 88) = USBPORTBUSIF_UsbdQueryControllerType;
      *(_DWORD *)v31 = 196704;
    }
    USBPORT_BusContextEvent(v24);
    if ( valid )
      USBPORT_DereferenceDeviceHandle(a1, a3, a4, 1430864455LL, 0);
    return 0LL;
  }
}
