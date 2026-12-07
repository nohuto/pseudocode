/*
 * XREFs of DpiFdoDispatchPnp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiFdoCloseDeviceFileObject
 *     DpiFdoOpenDeviceFileObjectIfNeeded
 */

__int64 __fastcall DpiFdoDispatchPnp(_DEVICE_OBJECT *a1, _IRP *a2)
{
  __int64 DeviceExtension; // [rsp+30h] [rbp-78h]
  UCHAR MinorFunction; // [rsp+38h] [rbp-70h]
  char v5; // [rsp+3Ch] [rbp-6Ch]
  int Status; // [rsp+40h] [rbp-68h]
  POWER_STATE State; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v8; // [rsp+54h] [rbp-54h]
  unsigned int v9; // [rsp+58h] [rbp-50h]
  POWER_STATE v10; // [rsp+5Ch] [rbp-4Ch]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+60h] [rbp-48h]
  __int64 v12; // [rsp+68h] [rbp-40h]
  __int64 v13; // [rsp+80h] [rbp-28h]

  v12 = 0LL;
  Status = -1073741637;
  v5 = 0;
  DeviceExtension = (__int64)a1->DeviceExtension;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v12 = *(_QWORD *)(DeviceExtension + 40);
  if ( CurrentStackLocation->MinorFunction < 0x18u
    && *(_QWORD *)(DeviceExtension + 8LL * CurrentStackLocation->MinorFunction + 288) )
  {
    return (*(unsigned int (__fastcall **)(_DEVICE_OBJECT *, _IRP *))(DeviceExtension
                                                                    + 8LL * CurrentStackLocation->MinorFunction
                                                                    + 288))(
             a1,
             a2);
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  switch ( MinorFunction )
  {
    case 0u:
      memset(&State, 0, sizeof(State));
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(DeviceExtension + 484) )
      {
        DpiCheckForOutstandingD3Requests(DeviceExtension);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(DeviceExtension + 168), 1u);
      State.SystemState = PowerSystemWorking;
      *(_DWORD *)(DeviceExtension + 284) = 1;
      *(_DWORD *)(DeviceExtension + 280) = 1;
      v10.SystemState = PoSetPowerState(a1, DevicePowerState, State).SystemState;
      *(_DWORD *)(DeviceExtension + 4LL * (*(_DWORD *)(DeviceExtension + 276) % 8u) + 244) = *(_DWORD *)(DeviceExtension + 240);
      ++*(_DWORD *)(DeviceExtension + 276);
      *(_DWORD *)(DeviceExtension + 240) = *(_DWORD *)(DeviceExtension + 236);
      *(_DWORD *)(DeviceExtension + 236) = 2;
      Status = 0;
      if ( *(_BYTE *)(DeviceExtension + 484) )
      {
        DpiEnableD3Requests(*(_QWORD *)(DeviceExtension + 24));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(DeviceExtension + 168));
      KeLeaveCriticalRegion();
      break;
    case 1u:
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(DeviceExtension + 484) )
      {
        DpiCheckForOutstandingD3Requests(DeviceExtension);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(DeviceExtension + 168), 1u);
      if ( byte_14016AE91 && (_DEVICE_OBJECT *)qword_14016B150 == a1 || *(_BYTE *)(DeviceExtension + 480) )
      {
        v5 = 1;
        Status = -1073741823;
        WdLogSingleEntry3(
          2LL,
          (__int64)a1,
          (unsigned __int8)byte_14016AE91,
          *(unsigned __int8 *)(DeviceExtension + 480));
        WdLogGlobalForLineNumber = 5285;
      }
      else if ( *(_DWORD *)(DeviceExtension + 236) == 6 )
      {
        Status = 0;
      }
      else
      {
        if ( *(_DWORD *)(DeviceExtension + 236) == 4 )
        {
          WdLogSingleEntry4(0LL, 275LL, 21LL, DeviceExtension, -1073741823LL);
          WdLogGlobalForLineNumber = 5261;
        }
        if ( DeviceExtension
          && *(_DWORD *)(DeviceExtension + 16) == 1953656900
          && (*(_DWORD *)(DeviceExtension + 20) == 2 || *(_DWORD *)(DeviceExtension + 20) == 3) )
        {
          DpiFdoCloseDeviceFileObject(DeviceExtension);
        }
        *(_DWORD *)(DeviceExtension + 4LL * (*(_DWORD *)(DeviceExtension + 276) % 8u) + 244) = *(_DWORD *)(DeviceExtension + 240);
        ++*(_DWORD *)(DeviceExtension + 276);
        *(_DWORD *)(DeviceExtension + 240) = *(_DWORD *)(DeviceExtension + 236);
        *(_DWORD *)(DeviceExtension + 236) = 5;
        Status = 0;
      }
      if ( *(_BYTE *)(DeviceExtension + 484) )
      {
        DpiEnableD3Requests(*(_QWORD *)(DeviceExtension + 24));
      }
      goto LABEL_81;
    case 3u:
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(DeviceExtension + 484) )
      {
        DpiCheckForOutstandingD3Requests(DeviceExtension);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(DeviceExtension + 168), 1u);
      v5 = 1;
      IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(DeviceExtension + 160), a2);
      Status = a2->IoStatus.Status;
      if ( Status >= 0 )
      {
        if ( *(_DWORD *)(DeviceExtension + 236) == 5 )
        {
          *(_DWORD *)(DeviceExtension + 236) = *(_DWORD *)(DeviceExtension + 240);
          v9 = *(_DWORD *)(DeviceExtension + 276) - 1;
          *(_DWORD *)(DeviceExtension + 276) = v9;
          *(_DWORD *)(DeviceExtension + 240) = *(_DWORD *)(DeviceExtension + 4LL * (v9 % 8) + 244);
          if ( DeviceExtension
            && *(_DWORD *)(DeviceExtension + 16) == 1953656900
            && (*(_DWORD *)(DeviceExtension + 20) == 2 || *(_DWORD *)(DeviceExtension + 20) == 3) )
          {
            Status = DpiFdoOpenDeviceFileObjectIfNeeded(DeviceExtension);
            if ( Status < 0 )
            {
              WdLogSingleEntry1(2LL, Status);
              WdLogGlobalForLineNumber = 5330;
            }
          }
        }
        else if ( *(_DWORD *)(DeviceExtension + 236) == 6 )
        {
          *(_BYTE *)(DeviceExtension + 232) = 1;
          IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(DeviceExtension + 152));
        }
      }
      if ( *(_BYTE *)(DeviceExtension + 484) )
      {
        DpiEnableD3Requests(*(_QWORD *)(DeviceExtension + 24));
      }
      goto LABEL_81;
    case 4u:
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(DeviceExtension + 484) )
      {
        DpiCheckForOutstandingD3Requests(DeviceExtension);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(DeviceExtension + 168), 1u);
      *(_DWORD *)(DeviceExtension + 4LL * (*(_DWORD *)(DeviceExtension + 276) % 8u) + 244) = *(_DWORD *)(DeviceExtension + 240);
      ++*(_DWORD *)(DeviceExtension + 276);
      *(_DWORD *)(DeviceExtension + 240) = *(_DWORD *)(DeviceExtension + 236);
      *(_DWORD *)(DeviceExtension + 236) = 4;
      Status = 0;
      WdLogSingleEntry1(4LL, (__int64)a1);
      WdLogGlobalForLineNumber = 5215;
      if ( *(_BYTE *)(DeviceExtension + 484) )
      {
        DpiEnableD3Requests(*(_QWORD *)(DeviceExtension + 24));
      }
      goto LABEL_81;
    case 5u:
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(DeviceExtension + 484) )
      {
        DpiCheckForOutstandingD3Requests(DeviceExtension);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(DeviceExtension + 168), 1u);
      if ( byte_14016AE91 && !*(_BYTE *)(DeviceExtension + 481) || *(_BYTE *)(DeviceExtension + 480) )
      {
        v5 = 1;
        Status = -1073741823;
      }
      else
      {
        v5 = 1;
        Status = -1073741808;
      }
      if ( *(_BYTE *)(DeviceExtension + 484) )
      {
        DpiEnableD3Requests(*(_QWORD *)(DeviceExtension + 24));
      }
      goto LABEL_81;
    case 6u:
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(DeviceExtension + 484) )
      {
        DpiCheckForOutstandingD3Requests(DeviceExtension);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(DeviceExtension + 168), 1u);
      v5 = 1;
      IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(DeviceExtension + 160), a2);
      Status = a2->IoStatus.Status;
      if ( Status >= 0 && *(_DWORD *)(DeviceExtension + 236) == 3 )
      {
        *(_DWORD *)(DeviceExtension + 236) = *(_DWORD *)(DeviceExtension + 240);
        v8 = *(_DWORD *)(DeviceExtension + 276) - 1;
        *(_DWORD *)(DeviceExtension + 276) = v8;
        *(_DWORD *)(DeviceExtension + 240) = *(_DWORD *)(DeviceExtension + 4LL * (v8 % 8) + 244);
      }
      if ( *(_BYTE *)(DeviceExtension + 484) )
      {
        DpiEnableD3Requests(*(_QWORD *)(DeviceExtension + 24));
      }
      goto LABEL_81;
    case 9u:
      if ( DeviceExtension
        && *(_DWORD *)(DeviceExtension + 16) == 1953656900
        && (*(_DWORD *)(DeviceExtension + 20) == 2 || *(_DWORD *)(DeviceExtension + 20) == 3) )
      {
        v5 = 1;
        IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(DeviceExtension + 160), a2);
        Status = a2->IoStatus.Status;
        qmemcpy((void *)(DeviceExtension + 1320), CurrentStackLocation->Parameters.Create.SecurityContext, 0x40uLL);
      }
      break;
    case 0x14u:
      v5 = 1;
      IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(DeviceExtension + 160), a2);
      Status = a2->IoStatus.Status;
      if ( Status >= 0 || Status == -1073741637 )
      {
        if ( DeviceExtension
          && *(_DWORD *)(DeviceExtension + 16) == 1953656900
          && *(_DWORD *)(DeviceExtension + 20) == 4 )
        {
          Status = 0;
          a2->IoStatus.Information |= 2uLL;
        }
        else
        {
          if ( *(_BYTE *)(DeviceExtension + 232) == 1 )
          {
            Status = 0;
            a2->IoStatus.Information |= 4uLL;
          }
          else if ( *(_BYTE *)(DeviceExtension + 480) )
          {
            Status = 0;
            a2->IoStatus.Information |= 0x22uLL;
          }
          if ( DeviceExtension )
          {
            if ( *(_DWORD *)(DeviceExtension + 16) == 1953656900 && *(_DWORD *)(DeviceExtension + 20) == 2 )
            {
              v13 = DeviceExtension;
              if ( *(_BYTE *)(DeviceExtension + 5524) )
              {
                a2->IoStatus.Information |= 0x100uLL;
              }
            }
          }
        }
      }
      break;
    case 0x17u:
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(DeviceExtension + 484) )
      {
        DpiCheckForOutstandingD3Requests(DeviceExtension);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(DeviceExtension + 168), 1u);
      *(_DWORD *)(DeviceExtension + 4LL * (*(_DWORD *)(DeviceExtension + 276) % 8u) + 244) = *(_DWORD *)(DeviceExtension + 240);
      ++*(_DWORD *)(DeviceExtension + 276);
      *(_DWORD *)(DeviceExtension + 240) = *(_DWORD *)(DeviceExtension + 236);
      *(_DWORD *)(DeviceExtension + 236) = 6;
      Status = 0;
      WdLogSingleEntry1(4LL, (__int64)a1);
      WdLogGlobalForLineNumber = 5361;
      if ( *(_BYTE *)(DeviceExtension + 484) )
      {
        DpiEnableD3Requests(*(_QWORD *)(DeviceExtension + 24));
      }
LABEL_81:
      ExReleaseResourceLite(*(PERESOURCE *)(DeviceExtension + 168));
      KeLeaveCriticalRegion();
      break;
  }
  if ( v5 || Status < 0 && Status != -1073741637 )
  {
    a2->IoStatus.Status = Status;
    IofCompleteRequest(a2, 1);
  }
  else
  {
    if ( Status != -1073741637 )
    {
      a2->IoStatus.Status = Status;
    }
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 160), a2);
  }
  return (unsigned int)Status;
}
