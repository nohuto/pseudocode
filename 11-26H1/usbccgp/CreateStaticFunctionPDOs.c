/*
 * XREFs of CreateStaticFunctionPDOs @ 0x1400253F8
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x14000C7FC (WPP_RECORDER_SF_dd.c)
 *     CheckIppUsbAltIndex @ 0x14000E110 (CheckIppUsbAltIndex.c)
 *     RecordStartFailData @ 0x14001049C (RecordStartFailData.c)
 *     Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline @ 0x14001338C (Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline.c)
 *     InitCSInfo @ 0x140014024 (InitCSInfo.c)
 *     IsProtectedPrintEnabled @ 0x140014160 (IsProtectedPrintEnabled.c)
 *     memset @ 0x1400157C0 (memset.c)
 *     CheckOptInWinUsbPrint @ 0x14002344C (CheckOptInWinUsbPrint.c)
 *     SetFunctionHandleData @ 0x140027BEC (SetFunctionHandleData.c)
 *     FreeResourcesForFunctionSuspend @ 0x140029884 (FreeResourcesForFunctionSuspend.c)
 *     IsFunctionRemoteWakeCapable @ 0x140029DC4 (IsFunctionRemoteWakeCapable.c)
 *     InvokePdoEnableCallbacks @ 0x14002C4AC (InvokePdoEnableCallbacks.c)
 *     AllocateResourcesForFunctionSuspend @ 0x14002D5EC (AllocateResourcesForFunctionSuspend.c)
 */

__int64 __fastcall CreateStaticFunctionPDOs(__int64 a1)
{
  __int64 v1; // r14
  NTSTATUS ResourcesForFunctionSuspend; // ebp
  unsigned int v4; // ebx
  unsigned int v5; // eax
  __int64 v6; // rdx
  int v7; // esi
  unsigned int v8; // eax
  __int64 Pool2; // rax
  __int64 v10; // rdx
  unsigned int v11; // r12d
  __int64 v12; // r13
  unsigned int v13; // r14d
  int v14; // edx
  char *DeviceExtension; // rbx
  char *v16; // rsi
  int v17; // eax
  int v18; // ecx
  unsigned __int8 *v19; // rbx
  __int64 v20; // rcx
  PUSB_INTERFACE_DESCRIPTOR v21; // rax
  PUSB_INTERFACE_DESCRIPTOR v22; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v24; // rcx
  unsigned __int8 bAlternateSetting; // al
  char v26; // cl
  __int64 v27; // rax
  char v28; // al
  __int64 v29; // rdx
  unsigned int v30; // r14d
  __int64 v31; // rbx
  unsigned int i; // ebx
  _DEVICE_OBJECT *v33; // rsi
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-50h]
  BOOLEAN Exclusivea[8]; // [rsp+28h] [rbp-50h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-48h]
  PDEVICE_OBJECT *DeviceObjecta; // [rsp+30h] [rbp-48h]
  PDEVICE_OBJECT *DeviceObjectb; // [rsp+30h] [rbp-48h]
  unsigned int v40; // [rsp+80h] [rbp+8h]
  PDEVICE_OBJECT v41; // [rsp+88h] [rbp+10h] BYREF
  char *v42; // [rsp+90h] [rbp+18h]

  v1 = *(_QWORD *)(a1 + 56);
  v40 = 0;
  ResourcesForFunctionSuspend = 0;
  v4 = 0;
  LOBYTE(v5) = *(_BYTE *)(v1 + 4);
  if ( (_BYTE)v5 )
  {
    do
    {
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL * v4);
      if ( *(_BYTE *)(v6 + 5) == 13 )
      {
        v7 = *(unsigned __int8 *)(v6 + 2);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)Exclusive = *(unsigned __int8 *)(v6 + 2);
          LOBYTE(v6) = 4;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1368),
            v6,
            1,
            10,
            (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
            *(_QWORD *)Exclusive);
        }
        InitCSInfo(a1, v7);
      }
      v5 = *(unsigned __int8 *)(v1 + 4);
      ++v4;
    }
    while ( v4 < v5 );
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)Exclusive = (unsigned __int8)v5;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(a1 + 1368),
      4u,
      1u,
      0xBu,
      (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
      *(_QWORD *)Exclusive,
      *(_DWORD *)(a1 + 116));
  }
  v8 = InvokePdoEnableCallbacks(a1);
  *(_DWORD *)(a1 + 120) = v8;
  Pool2 = ExAllocatePool2(64LL, 8LL * v8 + 16, 1130525525LL);
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)Exclusive = 0;
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v10,
        8,
        12,
        (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
        *(_QWORD *)Exclusive);
    }
    LODWORD(DeviceObject) = 0;
    ResourcesForFunctionSuspend = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1129530929, 0LL, (size_t)DeviceObject);
    *(_QWORD *)(a1 + 128) = 0LL;
LABEL_56:
    if ( *(_QWORD *)(a1 + 128) )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 120); ++i )
      {
        v33 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 128) + 8LL * i + 8);
        if ( v33 )
        {
          FreeResourcesForFunctionSuspend(v33->DeviceExtension);
          IoDeleteDevice(v33);
        }
      }
      ExFreePoolWithTag(*(PVOID *)(a1 + 128), 0x43627355u);
      *(_QWORD *)(a1 + 128) = 0LL;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)Exclusive = ResourcesForFunctionSuspend;
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v10,
        8,
        17,
        (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
        *(_QWORD *)Exclusive);
    }
    return (unsigned int)ResourcesForFunctionSuspend;
  }
  v11 = 0;
  if ( !*(_DWORD *)(a1 + 116) )
    goto LABEL_53;
  while ( 1 )
  {
    v41 = 0LL;
    v12 = *(_QWORD *)(a1 + 1136) + 88LL * v11;
    if ( (*(_DWORD *)(v12 + 80) & 0x10) == 0 )
      break;
LABEL_52:
    if ( ++v11 >= *(_DWORD *)(a1 + 116) )
      goto LABEL_53;
  }
  v13 = v40;
  if ( v40 >= *(_DWORD *)(a1 + 120) )
  {
    ResourcesForFunctionSuspend = -1073741668;
    goto LABEL_56;
  }
  ResourcesForFunctionSuspend = IoCreateDevice(*(PDRIVER_OBJECT *)(a1 + 16), 0x570u, 0LL, 0x22u, 0x80u, 0, &v41);
  if ( ResourcesForFunctionSuspend >= 0 && v41 )
  {
    DeviceExtension = (char *)v41->DeviceExtension;
    v42 = DeviceExtension;
    memset(DeviceExtension + 5, 0, 0x56BuLL);
    strcpy(DeviceExtension, "UsbC");
    v16 = DeviceExtension + 8;
    v41->Flags |= 0x2000u;
    *((_DWORD *)DeviceExtension + 2) = 1131373648;
    *((_DWORD *)DeviceExtension + 3) = v11;
    *((_QWORD *)DeviceExtension + 29) = v41;
    *((_QWORD *)DeviceExtension + 37) = 0LL;
    DeviceExtension[126] = 0;
    *((_DWORD *)DeviceExtension + 76) = 0;
    *((_QWORD *)DeviceExtension + 30) = a1;
    *((_QWORD *)DeviceExtension + 31) = v12;
    *((_DWORD *)DeviceExtension + 6) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 53);
    *((_DWORD *)DeviceExtension + 76) |= 8u;
    *((_QWORD *)DeviceExtension + 54) = 0LL;
    DeviceExtension[309] = *(_BYTE *)(a1 + 1362) == 0;
    *((_QWORD *)DeviceExtension + 50) = *(_QWORD *)(a1 + 1368);
    *((_QWORD *)DeviceExtension + 43) = 0LL;
    *((_QWORD *)DeviceExtension + 46) = 0LL;
    *((_QWORD *)DeviceExtension + 45) = DeviceExtension + 352;
    *((_QWORD *)DeviceExtension + 44) = DeviceExtension + 352;
    *((_DWORD *)DeviceExtension + 79) = 1;
    KeInitializeEvent((PRKEVENT)(DeviceExtension + 320), NotificationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 36);
    KeInitializeEvent((PRKEVENT)(DeviceExtension + 440), SynchronizationEvent, 1u);
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 58);
    *((_QWORD *)DeviceExtension + 60) = DeviceExtension + 472;
    *((_QWORD *)DeviceExtension + 59) = DeviceExtension + 472;
    *((_QWORD *)DeviceExtension + 14) = DeviceExtension + 104;
    *((_QWORD *)DeviceExtension + 13) = DeviceExtension + 104;
    IoCsqInitialize(
      (PIO_CSQ)(DeviceExtension + 40),
      (PIO_CSQ_INSERT_IRP)WaitWakeInsertIrp,
      (PIO_CSQ_REMOVE_IRP)WaitWakeRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)PdoIdlePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)WaitWakeAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)WaitWakeReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)WaitWakeCancelComplete);
    *((_QWORD *)DeviceExtension + 25) = DeviceExtension + 192;
    *((_QWORD *)DeviceExtension + 24) = DeviceExtension + 192;
    IoCsqInitialize(
      (PIO_CSQ)DeviceExtension + 2,
      (PIO_CSQ_INSERT_IRP)PdoIdleInsertIrp,
      (PIO_CSQ_REMOVE_IRP)PdoIdleRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)PdoIdlePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)PdoIdleAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)PdoIdleReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)PdoIdleCancelComplete);
    KeInitializeEvent((PRKEVENT)(DeviceExtension + 208), NotificationEvent, 1u);
    v17 = *(unsigned __int8 *)(v12 + 5);
    *((_DWORD *)DeviceExtension + 4) = v17;
    v18 = *(unsigned __int8 *)(v12 + 6);
    *((_DWORD *)DeviceExtension + 5) = v18;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DeviceObjectb) = v17;
      *(_DWORD *)Exclusive = v18;
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0xEu,
        (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
        *(_QWORD *)Exclusive,
        DeviceObjectb);
    }
    *(_OWORD *)(DeviceExtension + 264) = *(_OWORD *)(a1 + 96);
    *((_WORD *)DeviceExtension + 140) = *(_WORD *)(a1 + 112);
    v19 = ***(unsigned __int8 ****)(v12 + 8);
    v20 = *((_QWORD *)v16 + 29);
    if ( *(_WORD *)(v20 + 98) > 0x200u && (*(_DWORD *)(v20 + 1224) & 0x20) == 0 )
    {
      v21 = USBD_ParseConfigurationDescriptorEx(
              *(PUSB_CONFIGURATION_DESCRIPTOR *)(v20 + 48),
              ***(PVOID ***)(v12 + 8),
              v19[2],
              -1,
              8,
              6,
              98);
      if ( v21 )
      {
        if ( !*(_BYTE *)(*((_QWORD *)v16 + 29) + 1363LL) )
        {
          v16[303] = 1;
          v16[305] = v21->bAlternateSetting;
        }
      }
    }
    if ( v19[5] != 0xFF )
      goto LABEL_36;
    v22 = USBD_ParseConfigurationDescriptorEx(
            *(PUSB_CONFIGURATION_DESCRIPTOR *)(*((_QWORD *)v16 + 29) + 48LL),
            v19,
            v19[2],
            -1,
            7,
            1,
            4);
    if ( !v22 )
    {
LABEL_35:
      v13 = v40;
LABEL_36:
      if ( (unsigned int)Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline()
        && v19[5] == 7
        && CheckOptInWinUsbPrint(*(_WORD *)(*((_QWORD *)v16 + 29) + 104LL), *(_WORD *)(*((_QWORD *)v16 + 29) + 106LL)) )
      {
        v16[408] = 1;
      }
      v26 = *(_BYTE *)(***(_QWORD ***)(v12 + 8) + 8LL);
      if ( v26 )
        v16[271] = v26;
      v27 = *(_QWORD *)(v12 + 16);
      if ( v27 )
      {
        v28 = *(_BYTE *)(v27 + 7);
        if ( v28 )
          v16[271] = v28;
      }
      v29 = v13;
      v30 = v13 + 1;
      v40 = v30;
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v29 + 8) = v41;
      v10 = 88LL * v11;
      *(_QWORD *)(v10 + *(_QWORD *)(a1 + 1136) + 72) = v41;
      v41->StackSize = *(_BYTE *)(*(_QWORD *)(a1 + 32) + 76LL) + 1;
      if ( *(_BYTE *)(a1 + 1361) )
        SetFunctionHandleData(a1, v16, *(_QWORD *)(*(_QWORD *)(a1 + 1352) + 8LL * v11));
      if ( *(_BYTE *)(a1 + 1362) )
      {
        ResourcesForFunctionSuspend = AllocateResourcesForFunctionSuspend(a1, v16);
        if ( ResourcesForFunctionSuspend < 0 )
          goto LABEL_56;
        v31 = *((_QWORD *)v16 + 48);
        *(_BYTE *)(v31 + 57) = IsFunctionRemoteWakeCapable(a1, v16);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 4;
        WPP_RECORDER_SF_qD(
          *(_QWORD *)(a1 + 1368),
          v10,
          1,
          15,
          (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
          (char)v41,
          v30);
      }
      goto LABEL_52;
    }
    IsEnabledDeviceUsageNoInline = Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline();
    v24 = *((_QWORD *)v42 + 30);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( CheckOptInWinUsbPrint(*(_WORD *)(v24 + 104), *(_WORD *)(v24 + 106)) )
      {
        bAlternateSetting = v22->bAlternateSetting;
        v16[408] = 1;
LABEL_34:
        v16[305] = bAlternateSetting;
        goto LABEL_35;
      }
      v24 = *((_QWORD *)v16 + 29);
    }
    v16[303] = 1;
    if ( !CheckIppUsbAltIndex(*(_WORD *)(v24 + 104), *(_WORD *)(v24 + 106), v19[2]) && !IsProtectedPrintEnabled() )
      goto LABEL_35;
    v16[304] = 1;
    bAlternateSetting = v22->bAlternateSetting;
    goto LABEL_34;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)Exclusivea = ResourcesForFunctionSuspend;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v14,
      8,
      13,
      (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
      *(_QWORD *)Exclusivea);
  }
  LODWORD(DeviceObjecta) = 0;
  RecordStartFailData(a1, ResourcesForFunctionSuspend, 0, -1610612731, 1129530930, 0LL, (size_t)DeviceObjecta);
LABEL_53:
  if ( ResourcesForFunctionSuspend < 0 )
    goto LABEL_56;
  **(_DWORD **)(a1 + 128) = *(_DWORD *)(a1 + 120);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)Exclusive = *(_DWORD *)(a1 + 120);
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v10,
      1,
      16,
      (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
      *(_QWORD *)Exclusive);
  }
  return (unsigned int)ResourcesForFunctionSuspend;
}
