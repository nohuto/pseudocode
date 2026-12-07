/*
 * XREFs of RaidUnitCompleteIrpRequest
 * Callers:
 *     RaidpAdapterDpcRoutine
 *     RaidpAdapterRedirectDpcRoutine
 *     RaidStartIoPacket
 *     RaidUnitSubmitIrpRequest
 *     StorPortNotification
 * Callees:
 *     __security_check_cookie
 *     DbgLogRequest
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     RaidAdapterPoFxIdleComponent
 *     RaidStartNextIoPacket
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitSubmitIrpRequest
 *     RaUnitAttributedIoComplete
 *     RaUnitAttributedIoDequeued
 *     RaUnitCheckForwardIoOutstanding
 *     StorEtwIOIrpRequestServiceTimeEventData
 *     StorEtwLogoIrpRequestServiceTimeEventData
 *     StorpTelemetryCollectErrorData
 *     StorpTelemetryCollectPerfData
 */

__int64 __fastcall RaidUnitCompleteIrpRequest(PIRP Irp, unsigned int a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v3; // rbx
  __int64 DeviceExtension; // rdi
  unsigned __int64 v6; // r8
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 result; // rax
  unsigned __int8 MajorFunction; // al
  char v11; // al
  __int64 v12; // r9
  unsigned int Length; // r15d
  __int64 Status; // rdx
  __int64 v15; // rcx
  char v16; // al
  unsigned __int64 v17; // r15
  KIRQL v18; // r9
  __int64 v19; // rdx
  __int64 *v20; // rcx
  __int64 *v21; // r8
  __int64 v22; // rax
  int v23; // r8d
  __int64 v24; // rdx
  __int64 *v25; // rax
  unsigned __int8 v26; // bl
  __int64 v27; // rsi
  unsigned __int64 v28; // r8
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // [rsp+20h] [rbp-49h]
  __int64 v35; // [rsp+28h] [rbp-41h]
  __int64 v36; // [rsp+30h] [rbp-39h]
  __int64 v37; // [rsp+38h] [rbp-31h]
  __int64 v38; // [rsp+40h] [rbp-29h]
  __int64 v39; // [rsp+48h] [rbp-21h]
  __int64 v40; // [rsp+60h] [rbp-9h] BYREF
  __int64 *v41; // [rsp+68h] [rbp-1h]
  unsigned __int64 QpcTimeStamp; // [rsp+70h] [rbp+7h] BYREF
  PVOID IoAttributionHandle[2]; // [rsp+78h] [rbp+Fh] BYREF
  GUID Guid; // [rsp+88h] [rbp+1Fh] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v41 = &v40;
  v40 = (__int64)&v40;
  v3 = a2;
  IoAttributionHandle[0] = 0LL;
  QpcTimeStamp = 0LL;
  DeviceExtension = (__int64)CurrentStackLocation->DeviceObject->DeviceExtension;
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_1401784B1 & 1) != 0 )
    {
      StorEtwIOIrpRequestServiceTimeEventData(Irp, 0, 0LL);
    }
    if ( *(_DWORD *)(DeviceExtension + 1940) && (byte_1401784B3 & 2) != 0 )
    {
      StorEtwLogoIrpRequestServiceTimeEventData(Irp, 0, 0);
    }
    if ( (CurrentStackLocation->MajorFunction == 3 || CurrentStackLocation->MajorFunction == 4) && byte_1401784B1 < 0 )
    {
      Guid = 0LL;
      IoGetActivityIdIrp(Irp, &Guid);
      if ( byte_1401784B1 < 0 )
      {
        Status = (unsigned int)Irp->IoStatus.Status;
        LOBYTE(v39) = 0;
        v15 = (unsigned int)((int)Status >> 31);
        v16 = v15;
        LOBYTE(v38) = 0;
        LOBYTE(v37) = 0;
        LOBYTE(v15) = (v15 & 3) + 1;
        LOBYTE(v36) = v16 & 2;
        LOBYTE(v35) = v15;
        LODWORD(v34) = Irp->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v15, Status, &Guid, Irp, v34, v35, v36, v37, v38, v39, Irp);
      }
    }
  }
  if ( *(_DWORD *)(DeviceExtension + 2372) )
  {
    MajorFunction = CurrentStackLocation->MajorFunction;
    if ( CurrentStackLocation->MajorFunction == 4 )
    {
      v11 = 42;
    }
    else if ( MajorFunction == 3 )
    {
      v11 = 40;
    }
    else if ( MajorFunction == 9 )
    {
      v11 = 53;
    }
    else
    {
      v11 = 0;
    }
    StorpTelemetryCollectPerfData(0LL, 0LL, DeviceExtension, (__int64)Irp, v11);
  }
  if ( g_StorpTraceLoggingErrorDataEnabled && Irp->IoStatus.Status < 0 )
  {
    StorpTelemetryCollectErrorData(DeviceExtension, (__int64)Irp, 0LL, 0LL);
  }
  if ( (*(_BYTE *)(DeviceExtension + 506) & 2) != 0 )
  {
    Irp->IoStatus.Information = 0LL;
    Irp->IoStatus.Status = -1073740534;
    _InterlockedIncrement64((volatile signed __int64 *)(DeviceExtension + 2232));
  }
  if ( *(_DWORD *)(*(_QWORD *)(DeviceExtension + 32) + 12LL) )
  {
    QpcTimeStamp = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    v17 = _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(DeviceExtension + 32) + 16LL), QpcTimeStamp);
    if ( IoGetIoAttributionHandle(Irp, IoAttributionHandle) >= 0 )
    {
      RaUnitAttributedIoComplete(DeviceExtension, (__int64)Irp, IoAttributionHandle[0], QpcTimeStamp, v17);
    }
  }
  if ( (qword_140177448 & 0x2000) != 0 )
  {
    v12 = Irp->IoStatus.Status;
    QpcTimeStamp = 0LL;
    DbgLogRequest(
      *(_QWORD *)(DeviceExtension + 24),
      50,
      (__int64)Irp,
      v12,
      CurrentStackLocation->MajorFunction,
      0LL,
      0LL);
  }
  if ( (int)v3 < 0 )
  {
    Length = 0;
    if ( CurrentStackLocation->MajorFunction == 3 || CurrentStackLocation->MajorFunction == 4 )
    {
      Length = CurrentStackLocation->Parameters.Read.Length;
    }
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(DeviceExtension + 32) + 24LL));
    --*(_DWORD *)(*(_QWORD *)(DeviceExtension + 32) + 4LL);
    *(_DWORD *)(*(_QWORD *)(DeviceExtension + 32) + 8LL) -= Length;
    while ( 1 )
    {
      v19 = *(_QWORD *)(DeviceExtension + 32);
      v20 = *(__int64 **)(v19 + 48);
      v21 = (__int64 *)(v19 + 48);
      if ( v20 == (__int64 *)(v19 + 48) || *(int *)(v19 + 4) >= 8 || *(int *)(v19 + 8) >= 0x40000 )
      {
        break;
      }
      if ( (__int64 *)v20[1] != v21 )
      {
        goto LABEL_80;
      }
      v22 = *v20;
      if ( *(__int64 **)(*v20 + 8) != v20 )
      {
        goto LABEL_80;
      }
      *v21 = v22;
      *(_QWORD *)(v22 + 8) = v21;
      v23 = 0;
      v24 = v20[2];
      if ( *(_BYTE *)v24 == 3 || *(_BYTE *)v24 == 4 )
      {
        v23 = *(_DWORD *)(v24 + 8);
      }
      ++*(_DWORD *)(*(_QWORD *)(DeviceExtension + 32) + 4LL);
      *(_DWORD *)(*(_QWORD *)(DeviceExtension + 32) + 8LL) += v23;
      v25 = v41;
      if ( (__int64 *)*v41 != &v40 )
      {
LABEL_80:
        __fastfail(3u);
      }
      v20[1] = (__int64)v41;
      *v20 = (__int64)&v40;
      *v25 = (__int64)v20;
      v41 = v20;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v19 + 24), v18);
  }
  IofCompleteRequest(Irp, 0);
  if ( (*(_DWORD *)(*(_QWORD *)(DeviceExtension + 32) + 80LL) & 1) != 0 )
  {
    LODWORD(v3) = v3 & 0x7FFFFFFF;
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)((v3 << 6) + *(_QWORD *)(DeviceExtension + 40) + 4),
           0xFFFFFFFE) == 2
      && _InterlockedExchangeAdd(*(volatile signed __int32 **)(DeviceExtension + 32), 0xFFFFFFFC) == 4 )
    {
      v26 = (*(_DWORD *)(*(_QWORD *)(DeviceExtension + 32) + 80LL) >> 1) & 3;
      if ( !_InterlockedCompareExchange(*(volatile signed __int32 **)(DeviceExtension + 32), 1, 0) )
      {
        v27 = *(_QWORD *)(DeviceExtension + 24);
        if ( (v26 & 1) != 0 && RaidUnitCheckAndAcquirePoFx(DeviceExtension) )
        {
          PoFxIdleComponent(**(POHANDLE **)(DeviceExtension + 1872), 0, 0);
          ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(DeviceExtension + 1864));
        }
        if ( v26 >= 2u && *(_QWORD *)(v27 + 5024) )
        {
          RaidAdapterPoFxIdleComponent(v27, 0, 0);
        }
        v28 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
        v29 = *(_DWORD *)(v28 + *(_QWORD *)(DeviceExtension + 40));
        while ( (v29 & 1) == 0 )
        {
          v30 = v29;
          v29 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)(v28 + *(_QWORD *)(DeviceExtension + 40)),
                  v29 - 2,
                  v29);
          if ( v30 == v29 )
          {
            goto LABEL_19;
          }
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(DeviceExtension + 1032), 0xFFFFFFFF) == 1 )
        {
          KeSetEvent((PRKEVENT)(DeviceExtension + 520), 0, 0);
        }
      }
    }
  }
  else
  {
    v6 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v7 = *(_DWORD *)(v6 + *(_QWORD *)(DeviceExtension + 40) + 4);
    while ( (v7 & 1) == 0 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(
             (volatile signed __int32 *)(v6 + *(_QWORD *)(DeviceExtension + 40) + 4),
             v7 - 2,
             v7);
      if ( v8 == v7 )
      {
        goto LABEL_19;
      }
    }
    _InterlockedAdd(*(volatile signed __int32 **)(DeviceExtension + 32), 0xFFFFFFFC);
  }
LABEL_19:
  if ( (*(_DWORD *)(*(_QWORD *)(DeviceExtension + 32) + 80LL) & 0x100) != 0
    && !RaUnitCheckForwardIoOutstanding(DeviceExtension) )
  {
    RaidStartNextIoPacket(DeviceExtension, 0, 1);
  }
  while ( 1 )
  {
    result = v40;
    if ( (__int64 *)v40 == &v40 )
    {
      return result;
    }
    if ( *(__int64 **)(v40 + 8) != &v40 )
    {
      goto LABEL_80;
    }
    v31 = *(_QWORD *)v40;
    if ( *(_QWORD *)(*(_QWORD *)v40 + 8LL) != v40 )
    {
      goto LABEL_80;
    }
    v40 = *(_QWORD *)v40;
    *(_QWORD *)(v31 + 8) = &v40;
    v32 = result - 168;
    if ( IoGetIoAttributionHandle((PIRP)(result - 168), IoAttributionHandle) >= 0 )
    {
      RaUnitAttributedIoDequeued(v33, v32, IoAttributionHandle[0]);
    }
    RaidUnitSubmitIrpRequest(DeviceExtension, v32, 1);
  }
}
