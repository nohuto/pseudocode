/*
 * XREFs of ?ndisInternalRegisterMiniportDriver@@YAHPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@PEAXPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAPEAX@Z
 * Callers:
 *     NdisLWMRegisterMiniportDriver
 *     NdisMRegisterMiniportDriver
 *     NdisWdfRegisterMiniportDriver
 * Callees:
 *     ??0_NDIS_M_DRIVER_BLOCK@@QEAA@XZ
 *     ??1_NDIS_M_DRIVER_BLOCK@@QEAA@XZ
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisGetServiceNameFromRegPath@@YAXPEAU_UNICODE_STRING@@0@Z
 *     ?ndisIfEnsureNsiInitialized@@YAJXZ
 *     ?ndisInitializeRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisMInvokeSetOptions@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@@Z
 *     ?ndisQueryDriverImageName@@YAXPEAU_UNICODE_STRING@@0@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisValidateMiniportDriverCharacteristicsEntryPoints@@YAHPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAU_DRIVER_OBJECT@@KK@Z
 *     ?ndisValidateMiniportDriverCharacteristicsHeader@@YAHPEBU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEBU_UNICODE_STRING@@PEAK22@Z
 *     ?ndisWriteDriverNDISVersionToServiceKey@@YAXKKEKKPEAU_UNICODE_STRING@@@Z
 *     Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline
 *     Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     ndisRegisterMiniportDriverTriageData
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisInternalRegisterMiniportDriver(
        struct _DRIVER_OBJECT *a1,
        struct _UNICODE_STRING *a2,
        void *a3,
        struct _NDIS_MINIPORT_DRIVER_CHARACTERISTICS *a4,
        void **a5)
{
  _NDIS_M_DRIVER_BLOCK *v6; // r13
  unsigned int *p_Flags; // rsi
  unsigned int v11; // ebx
  unsigned int v12; // edi
  _UNICODE_STRING *p_DriverName; // rdx
  ULONG v14; // edi
  PVOID Pool2; // rax
  __int64 v16; // rdx
  unsigned int *v17; // r15
  unsigned int *v18; // r12
  LOGICAL IsDriverVerifyingByAddress; // eax
  struct _NDIS_M_DRIVER_BLOCK *v20; // rax
  __int64 v21; // rcx
  int (__fastcall **MajorFunction)(_DEVICE_OBJECT *, _IRP *); // rax
  __int64 v23; // rdx
  TriageData *v24; // r8
  unsigned int v25; // eax
  void **v26; // rsi
  KIRQL v27; // bl
  PVOID v28; // rcx
  size_t Size; // [rsp+40h] [rbp-58h] BYREF
  PVOID DriverObjectExtension; // [rsp+48h] [rbp-50h] BYREF
  unsigned int *v32; // [rsp+50h] [rbp-48h]
  unsigned int v33; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v34; // [rsp+B8h] [rbp+20h] BYREF

  v6 = 0LL;
  DriverObjectExtension = 0LL;
  LODWORD(Size) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x6Au,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      a1);
  }
  p_Flags = &a4->Flags;
  v11 = a4->Flags & 0x20;
  ndisIfEnsureNsiInitialized();
  if ( !a1 && !v11 )
  {
    v12 = -1073741823;
    goto LABEL_56;
  }
  v34 = 0;
  v33 = 0;
  p_DriverName = 0LL;
  if ( !v11 )
  {
    p_DriverName = &a1->DriverName;
  }
  v12 = ndisValidateMiniportDriverCharacteristicsHeader(a4, p_DriverName, &v34, &v33, (unsigned int *)&Size);
  if ( v12 )
  {
    goto LABEL_56;
  }
  v12 = ndisValidateMiniportDriverCharacteristicsEntryPoints(a4, a1, v34, v33);
  if ( v12 )
  {
    goto LABEL_56;
  }
  v14 = a2->Length + 1194;
  if ( v11 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v14, '  DN');
    DriverObjectExtension = Pool2;
    if ( Pool2 )
    {
      goto LABEL_18;
    }
LABEL_16:
    v12 = -1073741670;
    goto LABEL_56;
  }
  v16 = 1313425732LL;
  if ( (*p_Flags & 1) == 0 )
  {
    v16 = 1313687876LL;
  }
  if ( IoAllocateDriverObjectExtension(a1, (PVOID)v16, v14, &DriverObjectExtension) < 0 )
  {
    goto LABEL_16;
  }
  Pool2 = DriverObjectExtension;
  p_Flags = &a4->Flags;
LABEL_18:
  memset(Pool2, 0, v14);
  v6 = _NDIS_M_DRIVER_BLOCK::_NDIS_M_DRIVER_BLOCK((_NDIS_M_DRIVER_BLOCK *)DriverObjectExtension);
  v6->MajorNdisVersion = v34;
  v6->MinorNdisVersion = v33;
  v6->ServiceRegPath.Buffer = (wchar_t *)&v6[1].Header.Type;
  v6->MiniportDriverContext = a3;
  v6->ServiceRegPath.Length = a2->Length;
  v6->ServiceRegPath.MaximumLength = a2->Length + 2;
  memmove(&v6[1], a2->Buffer, a2->Length);
  ndisGetServiceNameFromRegPath(&v6->ServiceRegPath, &v6->ServiceName);
  if ( (*p_Flags & 1) != 0 )
  {
    v6->Flags |= 1u;
    KeInitializeMutex(&v6->IMStartRemoveMutex, 0xFFFFu);
    v17 = &a4->Flags;
  }
  else
  {
    v17 = p_Flags;
  }
  if ( (*p_Flags & 4) != 0 )
  {
    v6->Flags |= 0x20u;
    v32 = &a4->Flags;
  }
  else
  {
    v32 = v17;
  }
  memmove(&v6->112, a4, (unsigned int)Size);
  v18 = v17;
  v6->MiniportDriverCharacteristics.MajorNdisVersion = v34;
  v6->MiniportDriverCharacteristics.MinorNdisVersion = v33;
  if ( (*p_Flags & 0x10) != 0 )
  {
    v6->Flags |= 0x40u;
    if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (*v17 & 0x40) != 0 )
      {
        v18 = v32;
        v6->Flags |= 0x100u;
      }
    }
  }
  if ( (*v18 & 0x20) != 0 )
  {
    v6->Flags |= 0x80u;
  }
  v6->DriverVersion = a4->MinorDriverVersion | (a4->MajorDriverVersion << 16);
  if ( v11 )
  {
    IsDriverVerifyingByAddress = MmIsDriverVerifyingByAddress(a4->RestartHandler);
  }
  else
  {
    IsDriverVerifyingByAddress = MmIsDriverVerifying(a1);
  }
  if ( IsDriverVerifyingByAddress )
  {
    v6->Flags |= 2u;
    if ( (ndisFlags & 0x400) != 0 )
    {
      v20 = 0LL;
      if ( !ndisDriverTrackAlloc )
      {
        v20 = v6;
      }
      ndisDriverTrackAlloc = v20;
    }
  }
  v6->MiniportQueue = 0LL;
  if ( (a4->Flags & 0x30) == 0 )
  {
    v21 = 3LL;
    MajorFunction = a1->MajorFunction;
    do
    {
      *MajorFunction = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
      MajorFunction[1] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
      MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
      MajorFunction += 8;
      *(MajorFunction - 5) = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
      *(MajorFunction - 4) = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
      *(MajorFunction - 3) = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
      *(MajorFunction - 2) = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
      *(MajorFunction - 1) = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
      --v21;
    }
    while ( v21 );
    *MajorFunction = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
    MajorFunction[1] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
    MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
    MajorFunction[3] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
    a1->DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))ndisWdmPnPAddDevice;
    a1->DriverUnload = ndisMUnloadEx;
    a1->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisCreateIrpHandler;
    a1->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDeviceControlIrpHandler;
    a1->MajorFunction[15] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDeviceInternalIrpDispatch;
    a1->MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisCloseIrpHandler;
    a1->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisPnPDispatch;
    a1->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisPowerDispatch;
    a1->MajorFunction[23] = ndisWMIIrpDispatch;
  }
  KeInitializeEvent(&v6->MiniportsRemovedEvent, NotificationEvent, 0);
  v6->DriverObject = a1;
  v6->DeviceList.Blink = &v6->DeviceList;
  v6->DeviceList.Flink = &v6->DeviceList;
  ndisInitializeRef(&v6->Ref, 0xDu);
  if ( (unsigned int)Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline()
    && (v25 = ndisRegisterMiniportDriverTriageData((_LIST_ENTRY *)v6, v23, v24), (v12 = v25) != 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x6Bu,
        (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
        v6,
        v25);
    }
    ndisDereferenceDriver(v6, 0, 0xFFu);
  }
  else
  {
    v26 = a5;
    *a5 = v6;
    v12 = ndisMInvokeSetOptions(v6);
    if ( v12 )
    {
      ndisDereferenceDriver(v6, 0, 0xFFu);
    }
    else
    {
      if ( a4->OidRequestHandler || v6->CoOidRequestHandler )
      {
        ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
        v27 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
        v28 = ndisDriverObject;
        v6->NextDriver = ndisMiniDriverList;
        ndisMiniDriverList = v6;
        ObfReferenceObject(v28);
        KeReleaseSpinLock(&ndisMiniDriverListLock, v27);
        MmUnlockPagableImageSection(ImageSectionHandle);
        _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
        ndisQueryDriverImageName(&v6->ServiceName, &v6->ImageName);
        ndisWriteDriverNDISVersionToServiceKey(
          v34,
          v33,
          1,
          a4->MajorDriverVersion,
          a4->MinorDriverVersion,
          &v6->ServiceName);
        v12 = 0;
        goto LABEL_56;
      }
      ndisDereferenceDriver(v6, 0, 0xFFu);
      v12 = -1073676283;
    }
    *v26 = 0LL;
  }
  _NDIS_M_DRIVER_BLOCK::~_NDIS_M_DRIVER_BLOCK(v6);
  if ( v11 )
  {
    ExFreePoolWithTag(v6, 0);
  }
LABEL_56:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x6Cu,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      v6);
  }
  return v12;
}
