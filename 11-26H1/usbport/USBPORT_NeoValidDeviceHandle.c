/*
 * XREFs of USBPORT_NeoValidDeviceHandle @ 0x18000B8B0
 * Callers:
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x18000AE10 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_GetBusInterfaceUSBDI @ 0x18000B158 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x18000B420 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORT_CloneDevice @ 0x180025938 (USBPORT_CloneDevice.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x180026740 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_RefValidDeviceHandle @ 0x1800288AC (USBPORT_RefValidDeviceHandle.c)
 * Callees:
 *     <none>
 */

char __fastcall USBPORT_NeoValidDeviceHandle(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7)
{
  ULONG_PTR v7; // rdi
  __int64 v8; // r14
  KIRQL v12; // al
  __int64 v13; // r8
  KIRQL v14; // bp
  __int64 v15; // rdx
  __int64 v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  __int64 Pool2; // rax
  __int64 v20; // rbx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax

  v7 = *(_QWORD *)(a1 + 64);
  v8 = 0LL;
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4672));
  v13 = *(_QWORD *)(a1 + 64);
  v14 = v12;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v15 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
    v16 = *(_QWORD *)(v13 + 40);
    v15 *= 32LL;
    *(_DWORD *)(v15 + v16) = 1046768758;
    *(_QWORD *)(v15 + v16 + 8) = a2;
    *(_QWORD *)(v15 + v16 + 16) = 4LL;
    *(_QWORD *)(v15 + v16 + 24) = a4;
  }
  v17 = *(_QWORD **)(v7 + 4640);
  do
  {
    if ( v17 == (_QWORD *)(v7 + 4640) || !a2 )
      goto LABEL_19;
    v18 = v17 - 20;
    v17 = (_QWORD *)*v17;
  }
  while ( v18 != (_QWORD *)a2 );
  v8 = a2;
  if ( (*(_DWORD *)(a2 + 20) & 4) != 0 )
  {
    if ( a4 )
    {
      if ( a7 )
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
      Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
      if ( Pool2 )
      {
        *(_QWORD *)(Pool2 + 8) = a2;
        v20 = a2 + 216;
        *(_DWORD *)Pool2 = 1383490884;
        *(_QWORD *)(Pool2 + 16) = a4;
        *(_DWORD *)(Pool2 + 4) = a6;
        *(_BYTE *)(Pool2 + 48) = a7;
        v21 = (_QWORD *)(Pool2 + 32);
        v22 = *(_QWORD **)(v20 + 8);
        if ( *v22 != v20 )
          __fastfail(3u);
        *v21 = v20;
        v21[1] = v22;
        *v22 = v21;
        *(_QWORD *)(v20 + 8) = v21;
      }
      else
      {
        ++*(_DWORD *)(a2 + 232);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v14);
      return 1;
    }
LABEL_19:
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v14);
    if ( v8 )
      return 1;
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v14);
  }
  v24 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32);
    v26 = *(_QWORD *)(v24 + 40);
    v25 *= 32LL;
    *(_DWORD *)(v25 + v26) = 560229494;
    *(_QWORD *)(v25 + v26 + 8) = a2;
    *(_QWORD *)(v25 + v26 + 16) = 0LL;
    *(_QWORD *)(v25 + v26 + 24) = 0LL;
  }
  return 0;
}
