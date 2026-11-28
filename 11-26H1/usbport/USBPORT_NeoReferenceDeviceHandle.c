/*
 * XREFs of USBPORT_NeoReferenceDeviceHandle @ 0x180014D58
 * Callers:
 *     USBPORT_GetBusContext @ 0x18000C040 (USBPORT_GetBusContext.c)
 *     USBPORTBUSIF_ResumeRootHub @ 0x18000C200 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORT_SendCommand @ 0x18001CA10 (USBPORT_SendCommand.c)
 *     USBPORTBUSIF_RefDeviceHandle @ 0x1800248A0 (USBPORTBUSIF_RefDeviceHandle.c)
 *     USBPORT_AllocDeviceHandle @ 0x180027020 (USBPORT_AllocDeviceHandle.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1800271B0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x18002F990 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x18002FA90 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORT_GetRootHubDeviceHandle @ 0x18003DA1C (USBPORT_GetRootHubDeviceHandle.c)
 *     USBPORT_NeoCreateDevice @ 0x18003DE84 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_SendCommandEx @ 0x18003E89C (USBPORT_SendCommandEx.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_NeoReferenceDeviceHandle(
        __int64 a1,
        ULONG_PTR a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6)
{
  ULONG_PTR v6; // rsi
  unsigned int v10; // ebx
  KIRQL v11; // r12
  __int64 v12; // r15
  __int64 Pool2; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  signed __int32 v17; // eax
  unsigned int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9

  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6);
  v10 = 0;
  if ( !a2 )
    return 3221225485LL;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4672));
  USBPORT_AssertSig(a2);
  if ( *(_DWORD *)(a2 + 20) == 8 )
  {
    v10 = -1073741810;
  }
  else
  {
    if ( a6 )
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
    v12 = 0LL;
    Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 8) = a2;
      *(_DWORD *)Pool2 = 1383490884;
      v12 = Pool2;
      *(_QWORD *)(Pool2 + 16) = a3;
      *(_DWORD *)(Pool2 + 4) = a5;
      *(_QWORD *)(Pool2 + 24) = 0LL;
      *(_BYTE *)(Pool2 + 48) = a6;
      v14 = (_QWORD *)(Pool2 + 32);
      v15 = *(_QWORD **)(a2 + 224);
      if ( *v15 != a2 + 216 )
        __fastfail(3u);
      *v14 = a2 + 216;
      v14[1] = v15;
      *v15 = v14;
      *(_QWORD *)(a2 + 224) = v14;
    }
    else
    {
      ++*(_DWORD *)(a2 + 232);
    }
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 24), 0xFFFFFFFF);
      v18 = *(_DWORD *)(v16 + 32);
      v19 = *(_QWORD *)(v16 + 40);
      v20 = 32LL * ((v17 - 1) & v18);
      *(_DWORD *)(v20 + v19) = 761688676;
      *(_QWORD *)(v20 + v19 + 8) = a2;
      *(_QWORD *)(v20 + v19 + 16) = a3;
      *(_QWORD *)(v20 + v19 + 24) = a5;
    }
    v21 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v21 + 40) )
    {
      v22 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24));
      v23 = *(unsigned int *)(v21 + 32);
      v24 = *(_QWORD *)(v21 + 40);
      v25 = 32 * (v22 & v23);
      *(_DWORD *)(v25 + v24) = 828797540;
      *(_QWORD *)(v25 + v24 + 8) = 0LL;
      *(_QWORD *)(v25 + v24 + 16) = v12;
      *(_QWORD *)(v25 + v24 + 24) = a6;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4672), v11);
  return v10;
}
