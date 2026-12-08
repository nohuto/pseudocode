/*
 * XREFs of DpiFdoHandleStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiCheckForOutstandingD3Requests
 *     DpiDetermineResourceListSize
 *     DpiEnableD3Requests
 *     DpiFdoIsMdmDeviceAndOwnsMux
 *     DpiFdoIsMsBddAnchoredDevice
 *     DpiFdoIsPostDevice
 *     DpiFilterOutVgaResources
 *     DpiReadPnpRegistryValue
 *     memmove
 *     WindowsQueryLicenseDWORD
 */

__int64 __fastcall DpiFdoHandleStartDevice(PDEVICE_OBJECT DeviceObject, _IRP *a2)
{
  int *DeviceExtension; // rdi
  char v3; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v6; // rcx
  int v7; // eax
  int v8; // esi
  NTSTATUS v9; // esi
  int *SecurityContext; // rdx
  UNICODE_STRING *v12; // rax
  __int64 v13; // rcx
  int PnpRegistryValue; // eax
  PIRP v15; // r12
  __int64 Status; // r12
  int *v17; // rcx
  size_t v18; // r12
  PVOID Pool2; // rax
  int v20; // eax
  _WORD *StartContext; // r14
  bool v22; // zf
  int v23; // eax
  NTSTATUS v24; // eax
  int v25; // eax
  void *v26; // rcx
  void *v27; // rdx
  PIRP v28; // rax
  void *v29; // rdx
  PIRP v30; // rax
  _IRP *v31; // rcx
  char v33; // [rsp+40h] [rbp-79h]
  int v34; // [rsp+44h] [rbp-75h] BYREF
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp-71h] BYREF
  UNICODE_STRING *v36; // [rsp+50h] [rbp-69h] BYREF
  int *v37; // [rsp+58h] [rbp-61h]
  UNICODE_STRING *FileName; // [rsp+60h] [rbp-59h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+70h] [rbp-49h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-11h]
  int v41; // [rsp+B0h] [rbp-9h]
  __int64 v42; // [rsp+B8h] [rbp-1h]
  __int128 v43; // [rsp+C0h] [rbp+7h]
  __int128 v44; // [rsp+D0h] [rbp+17h]
  unsigned int v45; // [rsp+120h] [rbp+67h] BYREF
  PIRP Irp; // [rsp+128h] [rbp+6Fh]
  HANDLE ThreadHandle; // [rsp+130h] [rbp+77h] BYREF
  ULONG_PTR v48; // [rsp+138h] [rbp+7Fh] BYREF

  Irp = a2;
  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  v3 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v33 = 0;
  LODWORD(NumberOfBytes) = 0;
  v45 = 0;
  AcquireMiniportListMutex();
  KeEnterCriticalRegion();
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
  }
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
  v7 = WindowsQueryLicenseDWORD(v6, &v45);
  if ( v7 < 0 )
  {
    v8 = 1;
    WdLogSingleEntry1(4LL, v7);
    WdLogGlobalForLineNumber = 7366;
  }
  else
  {
    v8 = v45;
    WdLogSingleEntry1(4LL, v45);
    WdLogGlobalForLineNumber = 7353;
  }
  v34 = 1;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"MultiMonSupport";
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.EntryContext = &v34;
  QueryTable.DefaultLength = 4;
  QueryTable.DefaultData = &v34;
  v40 = 0LL;
  v41 = 0;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  if ( !v34 )
  {
    v8 = 0;
  }
  if ( !v8
    && DeviceExtension[4] == 1953656900
    && DeviceExtension[5] == 2
    && !DpiFdoIsPostDevice((__int64)DeviceObject)
    && !*((_BYTE *)DeviceExtension + 480) )
  {
    v3 = 1;
    v9 = STATUS_GRAPHICS_NOT_POST_DEVICE_DRIVER;
    WdLogSingleEntry1(3LL, *((_QWORD *)DeviceExtension + 3));
    WdLogGlobalForLineNumber = 7413;
LABEL_79:
    if ( DeviceExtension[59] == 1 )
    {
      v25 = DeviceExtension[60];
      --DeviceExtension[69];
      DeviceExtension[59] = v25;
      DeviceExtension[60] = DeviceExtension[(DeviceExtension[69] & 7) + 61];
    }
    v26 = (void *)*((_QWORD *)DeviceExtension + 164);
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0);
      *((_QWORD *)DeviceExtension + 164) = 0LL;
    }
    if ( !v3 )
    {
      DxgCreateLiveDumpWithWdLogs(0x193u, 2050LL, v9, DeviceExtension[59], DeviceExtension[60], 0);
    }
    goto LABEL_93;
  }
  LOBYTE(ThreadHandle) = 0;
  LOBYTE(v45) = 0;
  v37 = 0LL;
  FileName = 0LL;
  if ( *((_BYTE *)DeviceExtension + 1158) )
  {
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)&dword_14016B4B8);
    if ( !dword_14016B4F0++ )
    {
      KeClearEvent(&stru_14016B4F8);
    }
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)&dword_14016B4B8);
    v33 = 1;
  }
  DeviceExtension[678] = v8;
  if ( *((_BYTE *)DeviceExtension + 1155) == 1 )
  {
    SecurityContext = (int *)CurrentStackLocation->Parameters.Create.SecurityContext;
    v48 = 0LL;
    v36 = 0LL;
    if ( SecurityContext )
    {
      FileName = CurrentStackLocation->Parameters.QueryDirectory.FileName;
      v37 = SecurityContext;
      DpiFilterOutVgaResources((__int64)DeviceExtension, SecurityContext, &v48, 0);
      DpiFilterOutVgaResources(
        (__int64)DeviceExtension,
        (int *)CurrentStackLocation->Parameters.QueryDirectory.FileName,
        &v36,
        1);
      if ( v48 )
      {
        v12 = v36;
        if ( v36 )
        {
          CurrentStackLocation->Parameters.WMI.ProviderId = v48;
          CurrentStackLocation->Parameters.QueryDirectory.FileName = v12;
          LOBYTE(ThreadHandle) = 1;
        }
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, 0LL);
      WdLogGlobalForLineNumber = 7481;
    }
  }
  if ( !DpiFdoIsPostDevice((__int64)DeviceObject) && DeviceExtension[4] == 1953656900 && DeviceExtension[5] == 2 )
  {
    LODWORD(v48) = 0;
    PnpRegistryValue = DpiReadPnpRegistryValue(v13, L"DisableNonPOSTDevice", (char *)&v48, 4u, 2);
    if ( PnpRegistryValue >= 0 )
    {
      if ( (_DWORD)v48 )
      {
        v9 = STATUS_UNSUCCESSFUL;
        WdLogSingleEntry1(2LL, -1073741823LL);
        WdLogGlobalForLineNumber = 7530;
        goto LABEL_79;
      }
    }
    else
    {
      WdLogSingleEntry1(4LL, PnpRegistryValue);
      WdLogGlobalForLineNumber = 7517;
    }
  }
  v15 = Irp;
  IoForwardIrpSynchronously(*((PDEVICE_OBJECT *)DeviceExtension + 20), Irp);
  Status = v15->IoStatus.Status;
  v9 = Status;
  if ( (int)Status < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      (unsigned int)DeviceExtension[136],
      Status,
      (unsigned int)DeviceExtension[281],
      (unsigned int)DeviceExtension[282],
      *(_QWORD *)(*((_QWORD *)DeviceExtension + 5) + 152LL));
    WdLogGlobalForLineNumber = 7555;
    if ( (_DWORD)Status == -1073741810
      && *(_BYTE *)(*((_QWORD *)DeviceExtension + 5) + 134LL)
      && RtlCompareMemory(DeviceExtension + 136, &GUID_BUS_TYPE_USB, 0x10uLL) == 16 )
    {
      v3 = 1;
      goto LABEL_79;
    }
LABEL_78:
    v3 = v45;
    goto LABEL_79;
  }
  v17 = (int *)CurrentStackLocation->Parameters.QueryDirectory.FileName;
  if ( v17 )
  {
    DpiDetermineResourceListSize(v17, (int *)&NumberOfBytes);
    v18 = (unsigned int)NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'trpD');
    *((_QWORD *)DeviceExtension + 164) = Pool2;
    if ( !Pool2 )
    {
      v9 = STATUS_NO_MEMORY;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 7601;
      goto LABEL_78;
    }
    memmove(Pool2, CurrentStackLocation->Parameters.QueryDirectory.FileName, v18);
    if ( (_BYTE)ThreadHandle == 1 )
    {
      ExFreePoolWithTag(CurrentStackLocation->Parameters.Create.SecurityContext, 0);
      ExFreePoolWithTag(CurrentStackLocation->Parameters.QueryDirectory.FileName, 0);
      CurrentStackLocation->Parameters.WMI.ProviderId = (ULONG_PTR)v37;
      CurrentStackLocation->Parameters.QueryDirectory.FileName = FileName;
    }
  }
  DeviceExtension[(DeviceExtension[69] & 7) + 61] = DeviceExtension[60];
  v20 = DeviceExtension[59];
  ++DeviceExtension[69];
  DeviceExtension[60] = v20;
  DeviceExtension[59] = 1;
  if ( DeviceExtension[4] != 1953656900 || DeviceExtension[5] != 2 )
  {
LABEL_46:
    if ( !(_BYTE)word_14016AEE0 )
    {
      goto LABEL_49;
    }
    goto LABEL_47;
  }
  if ( !*((_BYTE *)DeviceExtension + 2717) )
  {
    HIBYTE(word_14016AEE0) = 1;
    goto LABEL_46;
  }
  LOBYTE(word_14016AEE0) = 1;
LABEL_47:
  if ( HIBYTE(word_14016AEE0) )
  {
    KeSetEvent(&stru_14016AEE8, 0, 0);
  }
LABEL_49:
  LOBYTE(ThreadHandle) = 0;
  LOBYTE(v48) = 0;
  if ( !*((_BYTE *)DeviceExtension + 2716)
    && (int)DpiFdoIsMdmDeviceAndOwnsMux(DeviceObject, (unsigned __int8 *)&ThreadHandle, (bool *)&v48) >= 0
    && (_BYTE)ThreadHandle )
  {
    if ( !(_BYTE)v48 )
    {
      goto LABEL_63;
    }
    goto LABEL_59;
  }
  if ( !qword_14016B1F8 )
  {
    if ( DeviceExtension[4] == 1953656900 && DeviceExtension[5] == 2 )
    {
      if ( DpiFdoIsPostDevice((__int64)DeviceObject) || *(_BYTE *)(*((_QWORD *)DeviceExtension + 21) + 108LL) )
      {
LABEL_59:
        qword_14016B1F8 = (__int64)DeviceObject;
      }
    }
    else if ( *(_BYTE *)(*((_QWORD *)DeviceExtension + 21) + 108LL) && *((_QWORD *)DeviceExtension + 354) )
    {
      qword_14016B1F8 = *((_QWORD *)DeviceExtension + 354);
    }
  }
LABEL_63:
  if ( !*((_BYTE *)DeviceExtension + 480)
    && *((_BYTE *)DeviceExtension + 1153)
    && !DpiFdoIsMsBddAnchoredDevice((__int64)DeviceObject) )
  {
    WdLogSingleEntry1(4LL, (__int64)DeviceObject);
    WdLogGlobalForLineNumber = 7732;
    v3 = 1;
    v9 = STATUS_GRAPHICS_NOT_POST_DEVICE_DRIVER;
    goto LABEL_79;
  }
  if ( byte_14016AEE2 && !*((_BYTE *)DeviceExtension + 1158) )
  {
    ThreadHandle = 0LL;
    StartContext = ExAllocatePool2(POOL_FLAG_PAGED, 0x610uLL, 'trpD');
    if ( !StartContext )
    {
      v9 = STATUS_NO_MEMORY;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 7776;
      goto LABEL_78;
    }
    if ( *(_BYTE *)(*((_QWORD *)DeviceExtension + 21) + 108LL)
      || (v22 = !DpiFdoIsMsBddAnchoredDevice((__int64)DeviceObject), v23 = 0, !v22) )
    {
      v23 = 2;
    }
    *(_DWORD *)StartContext = v23;
    StartContext[2] = 0;
    *((_DWORD *)StartContext + 131) = 0;
    v24 = PsCreateSystemThread(
            &ThreadHandle,
            0x1FFFFFu,
            0LL,
            0LL,
            0LL,
            (PKSTART_ROUTINE)DpiFdoStartAdapterThread,
            StartContext);
    v9 = v24;
    if ( v24 < 0 )
    {
      WdLogSingleEntry1(2LL, v24);
      WdLogGlobalForLineNumber = 7807;
      ExFreePoolWithTag(StartContext, 'trpD');
      goto LABEL_78;
    }
    ZwClose(ThreadHandle);
  }
  DeviceExtension[71] = 1;
  DeviceExtension[70] = 1;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  if ( v9 < 0 )
  {
    goto LABEL_78;
  }
  if ( DeviceExtension[4] == 1953656900 && DeviceExtension[5] == 2 )
  {
    v27 = (void *)*((_QWORD *)DeviceExtension + 687);
    if ( v27 )
    {
      v28 = IoCsqRemoveNextIrp((PIO_CSQ)(DeviceExtension + 1352), v27);
      *((_QWORD *)DeviceExtension + 687) = 0LL;
      if ( v28 )
      {
        *((_BYTE *)DeviceExtension + 5524) = 1;
        v28->IoStatus.Status = 0;
        v28->IoStatus.Information = 0LL;
        IofCompleteRequest(v28, 0);
        IoInvalidateDeviceState(*((PDEVICE_OBJECT *)DeviceExtension + 19));
      }
    }
    v29 = (void *)*((_QWORD *)DeviceExtension + 691);
    if ( v29 )
    {
      v30 = IoCsqRemoveNextIrp((PIO_CSQ)(DeviceExtension + 1352), v29);
      *((_QWORD *)DeviceExtension + 691) = 0LL;
      if ( v30 )
      {
        *((_BYTE *)DeviceExtension + 5556) = 1;
        v30->IoStatus.Status = 0;
        v30->IoStatus.Information = 0LL;
        IofCompleteRequest(v30, 0);
      }
    }
  }
LABEL_93:
  if ( v33 )
  {
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)&dword_14016B4B8);
    if ( !--dword_14016B4F0 )
    {
      KeSetEvent(&stru_14016B4F8, 0, 0);
    }
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)&dword_14016B4B8);
  }
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
  }
  ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  KeLeaveCriticalRegion();
  ReleaseMiniportListMutex();
  v31 = Irp;
  Irp->IoStatus.Status = v9;
  IofCompleteRequest(v31, 1);
  return (unsigned int)v9;
}
