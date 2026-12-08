/*
 * XREFs of DpiFdoHandleSurpriseRemoval
 * Callers:
 *     <none>
 * Callees:
 *     DpiCheckForOutstandingD3Requests
 *     DpiDxgkDdiNotifySurpriseRemoval
 *     DpiEnableD3Requests
 *     DpiFdoHandleStopDevice
 *     DpiFdoIsDevicePresent
 *     DpiFdoIsPostDevice
 */

NTSTATUS __fastcall DpiFdoHandleSurpriseRemoval(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  NTSTATUS IsDevicePresent; // r15d
  int v6; // ecx
  __int64 v7; // rsi
  __int64 v8; // rax
  bool IsPostDevice; // al
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  int v13; // eax
  bool v14; // zf
  char v16; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  IsDevicePresent = 0;
  *(_BYTE *)(v2 + 1162) = 1;
  KeEnterCriticalRegion();
  if ( *(_BYTE *)(v2 + 484) )
  {
    DpiCheckForOutstandingD3Requests(v2);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v2 + 168), 1u);
  v6 = *(_DWORD *)(v2 + 236);
  if ( v6 != 6 )
  {
    v7 = 0LL;
    if ( !*(_DWORD *)(v2 + 504) || *(_BYTE *)(v2 + 508) )
    {
      if ( v2 && *(_DWORD *)(v2 + 16) == 1953656900 && *(_DWORD *)(v2 + 20) == 2 )
      {
        v7 = v2;
      }
    }
    else
    {
      v8 = *(_QWORD *)(v2 + 2832);
      if ( v8 )
      {
        v7 = *(_QWORD *)(v8 + 64);
      }
    }
    if ( !*(_BYTE *)(v2 + 232) && (v6 == 2 || *(_DWORD *)(v2 + 240) == 2 && ((v6 - 3) & 0xFFFFFFFD) == 0) )
    {
      v16 = 0;
      IsDevicePresent = DpiFdoIsDevicePresent(v2, &v16);
      if ( IsDevicePresent < 0
        || !v16
        && (*(_BYTE *)(v2 + 1160) = 1, v7)
        && (IsDevicePresent = DpiDxgkDdiNotifySurpriseRemoval(*(_QWORD *)(v2 + 40), *(_QWORD *)(v2 + 48), v7, 1),
            IsDevicePresent < 0) )
      {
        *(_BYTE *)(v2 + 1161) = 1;
        IsPostDevice = DpiFdoIsPostDevice(a1);
        WdLogSingleEntry5(0LL, 275LL, 25LL, 2LL - IsPostDevice, v11, v10);
        WdLogGlobalForLineNumber = 8406;
      }
    }
    if ( v7 == v2 )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 3928), 1u);
      *(_DWORD *)(v7 + 4LL * (*(_DWORD *)(v7 + 276) & 7) + 244) = *(_DWORD *)(v7 + 240);
      v12 = *(_DWORD *)(v7 + 236);
      ++*(_DWORD *)(v7 + 276);
      *(_DWORD *)(v7 + 240) = v12;
      *(_DWORD *)(v7 + 236) = 6;
      ExReleaseResourceLite((PERESOURCE)(v7 + 3928));
      KeLeaveCriticalRegion();
    }
    else
    {
      *(_DWORD *)(v2 + 4LL * (*(_DWORD *)(v2 + 276) & 7) + 244) = *(_DWORD *)(v2 + 240);
      v13 = *(_DWORD *)(v2 + 236);
      ++*(_DWORD *)(v2 + 276);
      *(_DWORD *)(v2 + 240) = v13;
      *(_DWORD *)(v2 + 236) = 6;
    }
  }
  WdLogSingleEntry1(4LL, a1);
  v14 = *(_BYTE *)(v2 + 484) == 0;
  WdLogGlobalForLineNumber = 8430;
  if ( !v14 )
  {
    DpiEnableD3Requests(*(_QWORD *)(v2 + 24));
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v2 + 168));
  KeLeaveCriticalRegion();
  if ( (unsigned int)(*(_DWORD *)(v2 + 240) - 1) <= 1 )
  {
    DpiFdoHandleStopDevice((PDEVICE_OBJECT)a1, a2);
  }
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Status = IsDevicePresent;
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 160), a2);
}
