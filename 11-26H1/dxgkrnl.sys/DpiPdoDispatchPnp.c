/*
 * XREFs of DpiPdoDispatchPnp
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiDxgkDdiQueryInterface
 *     DpiEnableD3Requests
 *     DpiPdoEnableDisableConnectSound
 *     DpiPdoHandleStopDevice
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkReleaseAdapterDdiSync
 */

__int64 __fastcall DpiPdoDispatchPnp(PDEVICE_OBJECT Pdo, _IRP *Tag)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  char *DeviceExtension; // rbx
  __int64 MinorFunction; // rdx
  __int64 (__fastcall *v7)(PDEVICE_OBJECT, _IRP *); // rax
  int Status; // edi
  __int64 v10; // r13
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // r8
  bool v14; // zf
  int v15; // eax
  int v16; // eax
  _IO_REMOVE_LOCK *v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // dl
  __int128 *SecurityContext; // [rsp+40h] [rbp-30h] BYREF
  USHORT Size; // [rsp+48h] [rbp-28h]
  USHORT Version; // [rsp+4Ah] [rbp-26h]
  int v26; // [rsp+4Ch] [rbp-24h]
  LARGE_INTEGER ByteOffset; // [rsp+50h] [rbp-20h]
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // [rsp+58h] [rbp-18h]
  int v29; // [rsp+60h] [rbp-10h]
  int v30; // [rsp+64h] [rbp-Ch]
  int Data; // [rsp+B0h] [rbp+40h] BYREF

  CurrentStackLocation = Tag->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = (char *)Pdo->DeviceExtension;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (unsigned __int8)MinorFunction < 0x18u )
  {
    v7 = *(__int64 (__fastcall **)(PDEVICE_OBJECT, _IRP *))&DeviceExtension[8 * MinorFunction + 288];
    if ( v7 )
    {
      Status = v7(Pdo, Tag);
      goto LABEL_4;
    }
  }
  v10 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 4) + 64LL);
  if ( (unsigned __int8)MinorFunction <= 8u )
  {
    if ( (_BYTE)MinorFunction == 8 )
    {
      if ( Tag->IoStatus.Status != STATUS_NOT_SUPPORTED )
      {
        goto LABEL_13;
      }
      v11 = *((_QWORD *)DeviceExtension + 5);
      SecurityContext = (__int128 *)CurrentStackLocation->Parameters.Create.SecurityContext;
      Size = CurrentStackLocation->Parameters.QueryInterface.Size;
      Version = CurrentStackLocation->Parameters.QueryInterface.Version;
      ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
      Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
      v29 = *((_DWORD *)DeviceExtension + 126);
      v26 = 0;
      v30 = 0;
      if ( !*(_QWORD *)(v11 + 256) || (int)DpiAcquireCoreSyncAccessSafe((__int64)Pdo, 1) < 0 )
      {
        goto LABEL_13;
      }
      DxgkAcquireAdapterDdiSync(*(_QWORD *)(v10 + 4032), 1);
      Status = DpiDxgkDdiQueryInterface(v11, *((_QWORD *)DeviceExtension + 6), &SecurityContext);
      DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v10 + 4032));
      DpiReleaseCoreSyncAccessSafe((__int64)Pdo, 1, v13);
      if ( Status >= 0 )
      {
        CurrentStackLocation->Parameters.WMI.ProviderId = (ULONG_PTR)SecurityContext;
        CurrentStackLocation->Parameters.QueryInterface.Size = Size;
        CurrentStackLocation->Parameters.QueryInterface.Version = Version;
        CurrentStackLocation->Parameters.Read.ByteOffset = ByteOffset;
        CurrentStackLocation->Parameters.CreatePipe.Parameters = Parameters;
        goto LABEL_5;
      }
LABEL_4:
      if ( Status != -1073741637 )
      {
        goto LABEL_5;
      }
LABEL_13:
      Status = Tag->IoStatus.Status;
      goto LABEL_5;
    }
    switch ( (_DWORD)MinorFunction )
    {
      case 1:
        KeEnterCriticalRegion();
        if ( DeviceExtension[484] )
        {
          DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
        }
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
        *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
        v16 = *((_DWORD *)DeviceExtension + 59);
        ++*((_DWORD *)DeviceExtension + 69);
        *((_DWORD *)DeviceExtension + 59) = 5;
        goto LABEL_37;
      case 2:
        if ( *((_DWORD *)DeviceExtension + 60) == 2 )
        {
          DpiPdoHandleStopDevice((__int64)Pdo, (__int64)Tag);
        }
        v17 = (_IO_REMOVE_LOCK *)(DeviceExtension + 64);
        if ( DeviceExtension[509] )
        {
          IoReleaseRemoveLockEx(v17, Tag, 0x20u);
        }
        else
        {
          IoReleaseRemoveLockAndWaitEx(v17, Tag, 0x20u);
          IoQueueWorkItem(
            *((PIO_WORKITEM *)DeviceExtension + 119),
            (PIO_WORKITEM_ROUTINE)DpiPdoDestroyPdo,
            DelayedWorkQueue,
            0LL);
        }
        *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
        v18 = *((_DWORD *)DeviceExtension + 59);
        ++*((_DWORD *)DeviceExtension + 69);
        *((_DWORD *)DeviceExtension + 60) = v18;
        *((_DWORD *)DeviceExtension + 59) = 7;
        WdLogSingleEntry1(4LL, (__int64)Pdo);
        WdLogGlobalForLineNumber = 2314;
        goto LABEL_50;
      case 3:
        KeEnterCriticalRegion();
        if ( DeviceExtension[484] )
        {
          DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
        }
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
        v14 = *((_DWORD *)DeviceExtension + 59) == 5;
        break;
      case 5:
        KeEnterCriticalRegion();
        if ( DeviceExtension[484] )
        {
          DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
        }
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
        *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
        v16 = *((_DWORD *)DeviceExtension + 59);
        ++*((_DWORD *)DeviceExtension + 69);
        *((_DWORD *)DeviceExtension + 59) = 3;
        goto LABEL_37;
      case 6:
        KeEnterCriticalRegion();
        if ( DeviceExtension[484] )
        {
          DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
        }
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
        v14 = *((_DWORD *)DeviceExtension + 59) == 3;
        break;
      default:
        goto LABEL_8;
    }
    if ( !v14 )
    {
LABEL_38:
      Status = 0;
LABEL_20:
      if ( DeviceExtension[484] )
      {
        DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
      }
      ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
      KeLeaveCriticalRegion();
      goto LABEL_5;
    }
    v15 = *((_DWORD *)DeviceExtension + 60);
    --*((_DWORD *)DeviceExtension + 69);
    *((_DWORD *)DeviceExtension + 59) = v15;
    v16 = *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244];
LABEL_37:
    *((_DWORD *)DeviceExtension + 60) = v16;
    goto LABEL_38;
  }
  switch ( (_DWORD)MinorFunction )
  {
    case 0xA:
LABEL_8:
      Status = Tag->IoStatus.Status;
      goto LABEL_4;
    case 0xB:
LABEL_50:
      Status = 0;
      goto LABEL_5;
    case 0x16:
      Status = -1073741823;
      goto LABEL_5;
    case 0x17:
      KeEnterCriticalRegion();
      if ( DeviceExtension[484] )
      {
        DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
      Status = 0;
      *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
      v12 = *((_DWORD *)DeviceExtension + 59);
      ++*((_DWORD *)DeviceExtension + 69);
      *((_DWORD *)DeviceExtension + 60) = v12;
      *((_DWORD *)DeviceExtension + 59) = 6;
      WdLogSingleEntry1(4LL, (__int64)Pdo);
      WdLogGlobalForLineNumber = 2256;
      goto LABEL_20;
  }
  if ( (_DWORD)MinorFunction != 25 )
  {
    goto LABEL_8;
  }
  if ( !DeviceExtension[510] && *(_DWORD *)(v10 + 2840) >= 2u )
  {
    IoInvalidateDeviceRelations(Pdo, PowerRelations);
  }
  DeviceExtension[510] = 1;
  if ( DeviceExtension[944] )
  {
    goto LABEL_13;
  }
  v19 = *((_DWORD *)DeviceExtension + 124);
  if ( v19 != 1 )
  {
    if ( v19 == 4 )
    {
      IoSetDevicePropertyData(
        Pdo,
        &DEVPKEY_Gpu_Parent_Luid,
        0,
        0,
        8u,
        8u,
        (PVOID)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 4) + 64LL) + 2696LL));
    }
    goto LABEL_13;
  }
  Status = DpiAcquireCoreSyncAccessSafe((__int64)Pdo, 1);
  if ( Status < 0 )
  {
    goto LABEL_4;
  }
  v20 = *(_QWORD *)(v10 + 4032);
  Data = 0;
  v14 = *(_QWORD *)(v20 + 4940) == 0LL;
  Data = *(_DWORD *)(v20 + 4948);
  if ( !v14 )
  {
    IoSetDevicePropertyData(Pdo, &DEVPKEY_Device_SessionId, 0, 0, 7u, 4u, &Data);
  }
  MonitorNotifyDeviceNodeReady(*(PERESOURCE **)(v10 + 4032), *((_DWORD *)DeviceExtension + 126), Pdo);
  DeviceExtension[944] = 1;
  DpiReleaseCoreSyncAccessSafe((__int64)Pdo, 1, v21);
  if ( IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(*((_QWORD *)DeviceExtension + 117) + 4LL)) )
  {
    DpiPdoEnableDisableConnectSound(Pdo, v22);
  }
LABEL_5:
  Tag->IoStatus.Status = Status;
  IofCompleteRequest(Tag, 0);
  return (unsigned int)Status;
}
