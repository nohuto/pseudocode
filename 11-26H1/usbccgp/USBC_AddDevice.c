/*
 * XREFs of USBC_AddDevice @ 0x14002A170
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     USBD_CreateHandle @ 0x14000CF04 (USBD_CreateHandle.c)
 *     AllocateIdleIrp @ 0x14000ECE4 (AllocateIdleIrp.c)
 *     memset @ 0x1400157C0 (memset.c)
 *     FreeParentFDOResources @ 0x140029A28 (FreeParentFDOResources.c)
 *     AllocateDeviceIFRLog @ 0x14002A6D4 (AllocateDeviceIFRLog.c)
 *     GetCapabilitiesFromRegistry @ 0x14002A858 (GetCapabilitiesFromRegistry.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x14002AA28 (GetIdleTimeoutPeriodFromRegistry.c)
 */

__int64 __fastcall USBC_AddDevice(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  __int64 v4; // rbx
  int IdleIrp; // eax
  int v6; // edx
  unsigned int v7; // edi
  _DWORD *DeviceExtension; // rbx
  PDEVICE_OBJECT v9; // rax
  PIO_WORKITEM WorkItem; // rax
  int v11; // edx
  _DEVICE_OBJECT *v12; // rcx
  __int64 v13; // rcx
  int v14; // r9d
  ULONG v15; // r8d
  ULONG v16; // r9d
  int v17; // edx
  int v18; // eax
  int v19; // edx
  __int64 v21; // [rsp+28h] [rbp-18h]
  PDEVICE_OBJECT SourceDevice; // [rsp+80h] [rbp+40h] BYREF

  SourceDevice = 0LL;
  v4 = 0LL;
  IdleIrp = IoCreateDevice(a1, 0x570u, 0LL, 0x22u, 0x80u, 0, &SourceDevice);
  v7 = IdleIrp;
  if ( IdleIrp < 0 )
  {
    SourceDevice = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v13) = g_RecorderLog;
      v14 = 15;
LABEL_14:
      LODWORD(v21) = IdleIrp;
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_d(v13, v6, 8, v14, (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids, v21);
    }
LABEL_7:
    if ( SourceDevice )
    {
      if ( v4 )
      {
        v12 = *(_DEVICE_OBJECT **)(v4 + 40);
        if ( v12 )
          IoDetachDevice(v12);
        FreeParentFDOResources(v4);
      }
      else
      {
        IoDeleteDevice(SourceDevice);
      }
    }
    return v7;
  }
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x570uLL);
  *((_QWORD *)DeviceExtension + 3) = a1;
  *((_BYTE *)DeviceExtension + 4) = 1;
  *DeviceExtension = 1130525525;
  v4 = (__int64)(DeviceExtension + 2);
  *(_DWORD *)v4 = 1131373638;
  *(_QWORD *)(v4 + 24) = a2;
  *(_QWORD *)(v4 + 32) = SourceDevice;
  *(_QWORD *)(v4 + 8) = 1LL;
  *(_DWORD *)(v4 + 4) = 1;
  AllocateDeviceIFRLog(v4);
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 584));
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 400));
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 696));
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 80));
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 256));
  KeInitializeMutex((PRKMUTEX)(v4 + 904), 0);
  KeInitializeMutex((PRKMUTEX)(v4 + 520), 0);
  *(_QWORD *)(v4 + 616) = v4 + 608;
  *(_QWORD *)(v4 + 608) = v4 + 608;
  *(_QWORD *)(v4 + 640) = v4 + 632;
  *(_QWORD *)(v4 + 632) = v4 + 632;
  *(_QWORD *)(v4 + 272) = v4 + 264;
  *(_QWORD *)(v4 + 264) = v4 + 264;
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 344));
  *(_BYTE *)(v4 + 352) = 0;
  *(_QWORD *)(v4 + 368) = v4 + 360;
  *(_QWORD *)(v4 + 360) = v4 + 360;
  KeInitializeEvent((PRKEVENT)(v4 + 312), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v4 + 416), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v4 + 960), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v4 + 288), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v4 + 768), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v4 + 872), NotificationEvent, 1u);
  KeInitializeTimer((PKTIMER)(v4 + 704));
  KeInitializeDpc((PRKDPC)(v4 + 792), (PKDEFERRED_ROUTINE)CheckParentIdleDpc, (PVOID)v4);
  *(_DWORD *)(v4 + 4) = 1;
  KeInitializeTimer((PKTIMER)(v4 + 992));
  KeInitializeDpc((PRKDPC)(v4 + 1056), (PKDEFERRED_ROUTINE)PdoStartTimeoutDpc, (PVOID)v4);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 200), 0x43627355u, 0, 0, 0x20u);
  *(_QWORD *)(v4 + 240) = v4 + 232;
  *(_QWORD *)(v4 + 232) = v4 + 232;
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 248));
  v9 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  *(_QWORD *)(v4 + 40) = v9;
  if ( !v9 )
  {
    v7 = -1073741810;
    goto LABEL_7;
  }
  SourceDevice->Flags |= v9->Flags & 0x2000;
  IdleIrp = AllocateIdleIrp(v4);
  v7 = IdleIrp;
  if ( IdleIrp < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_7;
    v13 = *(_QWORD *)(v4 + 1368);
    v14 = 16;
    goto LABEL_14;
  }
  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v4 + 32));
  *(_QWORD *)(v4 + 648) = WorkItem;
  if ( !WorkItem )
  {
    v7 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(v4 + 1368), v11, 8, 17, (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids);
    }
    goto LABEL_7;
  }
  GetCapabilitiesFromRegistry(v4);
  GetIdleTimeoutPeriodFromRegistry(v4);
  if ( USBD_CreateHandle(SourceDevice, *(PDEVICE_OBJECT *)(v4 + 40), v15, v16, (USBD_HANDLE *)(v4 + 1344)) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v17) = 5;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v4 + 1368),
      v17,
      1,
      18,
      (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids,
      (char)SourceDevice);
  }
  SourceDevice->Flags &= ~0x80u;
  v18 = PoDirectedDripsSetDeviceFlags(a2, 6LL);
  v7 = v18;
  if ( v18 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v19) = 2;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(v4 + 1368),
        v19,
        1,
        19,
        (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids,
        (char)SourceDevice,
        v18);
    }
    v7 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v19) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v4 + 1368),
      v19,
      1,
      20,
      (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids,
      (char)SourceDevice);
  }
  return v7;
}
