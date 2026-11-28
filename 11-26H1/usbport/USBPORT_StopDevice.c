/*
 * XREFs of USBPORT_StopDevice @ 0x18002CC30
 * Callers:
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_RefRootHubPdo @ 0x180008910 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x180008A1C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     MPf_StopController @ 0x1800294B0 (MPf_StopController.c)
 *     MPf_StopControllerWithInterrupts @ 0x180029514 (MPf_StopControllerWithInterrupts.c)
 *     USBPORT_Xdpc_Disable @ 0x180029AB8 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_FreeControllerCommonBuffers @ 0x18002A7CC (USBPORT_FreeControllerCommonBuffers.c)
 *     USBPORT_StopDM_Timer @ 0x1800326E4 (USBPORT_StopDM_Timer.c)
 *     USBPORT_DisableDeviceInterface @ 0x180033FE0 (USBPORT_DisableDeviceInterface.c)
 *     USBPORT_FlushCachedRegistryKeys @ 0x180034168 (USBPORT_FlushCachedRegistryKeys.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x18003B854 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x18003D358 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_DeregisterUSB1fdo @ 0x18003F8C4 (USBPORT_DeregisterUSB1fdo.c)
 *     USBPORT_MpInterrupts @ 0x180042938 (USBPORT_MpInterrupts.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 __fastcall USBPORT_StopDevice(PDEVICE_OBJECT DeviceObject)
{
  char *DeviceExtension; // rdi
  volatile signed __int32 *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rbx
  void *v8; // rbx
  KIRQL v9; // al
  int *v10; // rbx
  int *v11; // rbx
  char v12; // bl
  KIRQL v13; // al
  volatile signed __int32 *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  void *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned int v21; // eax
  PVOID *v22; // rbx
  __int64 v23; // rbp
  _BYTE *v24; // rbx
  void *v25; // rcx
  PVOID Object[2]; // [rsp+40h] [rbp-28h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  v3 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v3 + 5) )
  {
    v4 = (unsigned int)_InterlockedDecrement(v3 + 6) & v3[8];
    v5 = *((_QWORD *)v3 + 5);
    v4 *= 32LL;
    *(_DWORD *)(v4 + v5) = 1148220531;
    *(_QWORD *)(v4 + v5 + 8) = 0LL;
    *(_QWORD *)(v4 + v5 + 16) = 0LL;
    *(_QWORD *)(v4 + v5 + 24) = 0LL;
  }
  USBPORT_FlushCachedRegistryKeys(DeviceObject);
  v6 = USBPORT_RefRootHubPdo((__int64)DeviceObject, 6u);
  v7 = (_QWORD *)v6;
  if ( v6 )
  {
    USBPORT_RootHub_RemoveDevice(DeviceObject, v6);
    USBPORT_DerefRootHubPdo((__int64)DeviceObject, v7, 6);
  }
  USBPORT_AbortAllTransfersAndCloseAllPipes(DeviceObject);
  v8 = DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8 + 584);
  KeReleaseSpinLock((PKSPIN_LOCK)v8 + 584, v9);
  v10 = (int *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v10, *v10, 0x4F444648u);
  Object[0] = v10 + 1102;
  Object[1] = v10 + 1112;
  KeWaitForMultipleObjects(2u, Object, WaitAll, Executive, 0, 0, 0LL, 0LL);
  if ( (DeviceExtension[1324] & 1) != 0 && (DeviceExtension[1328] & 0x10) == 0 )
    MPf_StopControllerWithInterrupts((__int64)DeviceExtension);
  v11 = (int *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v11, *v11, 0x4F444648u);
  USBPORT_Xdpc_Disable((__int64)DeviceObject, (ULONG_PTR)(v11 + 636));
  USBPORT_Xdpc_Disable((__int64)DeviceObject, (ULONG_PTR)(v11 + 750));
  USBPORT_Xdpc_Disable((__int64)DeviceObject, (ULONG_PTR)(v11 + 864));
  USBPORT_Xdpc_Disable((__int64)DeviceObject, (ULONG_PTR)(v11 + 978));
  if ( (*((_DWORD *)DeviceExtension + 331) & 1) != 0 )
  {
    v12 = 1;
    if ( (DeviceExtension[1896] & 4) != 0 && (DeviceExtension[1328] & 1) != 0 )
      USBPORT_MpInterrupts(DeviceObject, 0LL);
    *((_DWORD *)DeviceExtension + 331) &= ~1u;
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 292);
    if ( (*((_DWORD *)DeviceExtension + 332) & 0x10) != 0 )
    {
      *((_DWORD *)DeviceExtension + 333) |= 2u;
      v12 = 0;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 292, v13);
    MPf_StopController((__int64)DeviceExtension, v12);
  }
  USBPORT_StopDM_Timer(DeviceObject);
  if ( (*((_DWORD *)DeviceExtension + 332) & 1) != 0 )
  {
    IoDisconnectInterrupt(*((PKINTERRUPT *)DeviceExtension + 236));
    v14 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
    if ( *((_QWORD *)v14 + 5) )
    {
      v15 = (unsigned int)_InterlockedDecrement(v14 + 6) & v14[8];
      v16 = *((_QWORD *)v14 + 5);
      v15 *= 32LL;
      *(_DWORD *)(v15 + v16) = 1682132809;
      *(_QWORD *)(v15 + v16 + 8) = 0LL;
      *(_QWORD *)(v15 + v16 + 16) = 0LL;
      *(_QWORD *)(v15 + v16 + 24) = 0LL;
    }
    *((_DWORD *)DeviceExtension + 332) &= ~1u;
    *((_QWORD *)DeviceExtension + 236) = 0LL;
    *((_QWORD *)DeviceExtension + 241) = 0LL;
    if ( _InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 470) == -1 )
      USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (__int64 *)DeviceExtension + 730, 1);
  }
  v17 = *((_DWORD *)DeviceExtension + 332);
  if ( (v17 & 0x800) != 0 )
  {
    *((_DWORD *)DeviceExtension + 332) = v17 & 0xFFFFF7FF;
    USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (__int64 *)DeviceExtension + 76, 1);
    KeWaitForSingleObject(DeviceExtension + 664, Executive, 0, 0, 0LL);
  }
  v18 = (void *)*((_QWORD *)DeviceExtension + 242);
  if ( v18 && (*((_DWORD *)DeviceExtension + 474) & 0xA) != 0 )
  {
    MmUnmapIoSpace(v18, *((unsigned int *)DeviceExtension + 486));
    *((_QWORD *)DeviceExtension + 242) = 0LL;
    *((_DWORD *)DeviceExtension + 486) = 0;
  }
  USBPORT_FreeControllerCommonBuffers((__int64)DeviceObject);
  v19 = *((_QWORD *)DeviceExtension + 268);
  if ( v19 )
  {
    if ( v19 != *((_QWORD *)DeviceExtension + 266) )
      (*(void (**)(void))(*(_QWORD *)(v19 + 8) + 8LL))();
    *((_QWORD *)DeviceExtension + 268) = 0LL;
  }
  v20 = *((_QWORD *)DeviceExtension + 266);
  if ( v20 )
  {
    (*(void (**)(void))(*(_QWORD *)(v20 + 8) + 8LL))();
    *((_QWORD *)DeviceExtension + 266) = 0LL;
  }
  v21 = *((_DWORD *)DeviceExtension + 332);
  if ( (v21 & 8) != 0 )
  {
    IoDeleteSymbolicLink((PUNICODE_STRING)DeviceExtension + 145);
    RtlFreeUnicodeString((PUNICODE_STRING)DeviceExtension + 145);
    v21 = *((_DWORD *)DeviceExtension + 332) & 0xFFFFFFF7;
    *((_DWORD *)DeviceExtension + 332) = v21;
  }
  if ( (v21 & 0x4000) != 0 )
  {
    ExFreePoolWithTag(*((PVOID *)DeviceExtension + 135), 0x70627375u);
    *((_DWORD *)DeviceExtension + 332) &= ~0x4000u;
    *((_QWORD *)DeviceExtension + 135) = 0LL;
  }
  USBPORT_DisableDeviceInterface(DeviceExtension);
  if ( (*((_DWORD *)DeviceExtension + 332) & 0x200) != 0 )
    USBPORT_DeregisterUSB1fdo(DeviceObject);
  if ( *((_WORD *)DeviceExtension + 688) == 64 )
  {
    (*((void (__fastcall **)(_QWORD))DeviceExtension + 175))(*((_QWORD *)DeviceExtension + 173));
    memset(DeviceExtension + 1376, 0, 0x40uLL);
  }
  v22 = (PVOID *)(DeviceExtension + 992);
  v23 = 2LL;
  do
  {
    if ( *v22 )
    {
      ExFreePoolWithTag(*v22, 0);
      *v22 = 0LL;
    }
    ++v22;
    --v23;
  }
  while ( v23 );
  v24 = DeviceObject->DeviceExtension;
  if ( IoWMIRegistrationControl(DeviceObject, 2u) >= 0 )
    v24[5778] = 0;
  v25 = (void *)*((_QWORD *)DeviceExtension + 189);
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 0x70627375u);
    *((_QWORD *)DeviceExtension + 189) = 0LL;
  }
  return 0LL;
}
