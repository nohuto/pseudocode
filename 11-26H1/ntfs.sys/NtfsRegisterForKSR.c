/*
 * XREFs of NtfsRegisterForKSR
 * Callers:
 *     NtfsCommonFileSystemControl
 * Callees:
 *     NtfsGetCriticalVolumeDeviceObject
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsRegisterForKSR(PDRIVER_OBJECT DriverObject, ULONG *Context, PVOID *NotificationEntry)
{
  PDEVICE_OBJECT v6; // rsi
  unsigned int FirmwareInformation; // ebx
  PDEVICE_OBJECT CriticalVolumeDeviceObject; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // r8d
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0LL;
  v6 = 0LL;
  FirmwareInformation = KsrGetFirmwareInformation((__int64)&v13);
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_13;
  }
  if ( FirmwareInformation == 294 || !FirmwareInformation || FirmwareInformation - 298 <= 1 )
  {
    goto LABEL_14;
  }
  if ( FirmwareInformation >= 0xFFFFFFED )
  {
    goto LABEL_13;
  }
  if ( FirmwareInformation == -1073741802 || FirmwareInformation == -2147483642 || FirmwareInformation == -1073741807 )
  {
    return FirmwareInformation;
  }
  if ( FirmwareInformation != 259 )
  {
    if ( FirmwareInformation == -2147483643 || FirmwareInformation == -1073741608 )
    {
      return FirmwareInformation;
    }
    NtfsStatusTraceAndDebugInternal(0LL, FirmwareInformation, 0x44032Bu);
LABEL_13:
    if ( (FirmwareInformation & 0x80000000) != 0 )
    {
      return FirmwareInformation;
    }
  }
LABEL_14:
  if ( !Context )
  {
    CriticalVolumeDeviceObject = NtfsGetCriticalVolumeDeviceObject(DriverObject);
    v6 = CriticalVolumeDeviceObject;
    if ( !CriticalVolumeDeviceObject )
    {
      FirmwareInformation = -1073741810;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000E, 0x440335u);
      }
      return FirmwareInformation;
    }
    Context = &CriticalVolumeDeviceObject[1].Flags;
    if ( CriticalVolumeDeviceObject == (PDEVICE_OBJECT)-384LL )
    {
      goto LABEL_34;
    }
  }
  v9 = *((_QWORD *)Context + 31);
  if ( !v9 || (v10 = *(_QWORD *)(v9 + 16)) == 0 || (Context[1] & 0x801) != 1 || (*(_DWORD *)(v10 + 48) & 0x400000) == 0 )
  {
LABEL_34:
    FirmwareInformation = -1073741810;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_37;
    }
    v11 = 4457282;
    goto LABEL_36;
  }
  FirmwareInformation = IoRegisterPlugPlayNotification(
                          EventCategoryKernelSoftRestart,
                          0,
                          0LL,
                          DriverObject,
                          (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)NtfsPnpCallbackRoutineForKSR,
                          Context,
                          NotificationEntry);
  if ( NtfsStatusDebugFlags
    && FirmwareInformation != 294
    && FirmwareInformation
    && FirmwareInformation - 298 > 1
    && FirmwareInformation < 0xFFFFFFED
    && FirmwareInformation != -1073741608
    && FirmwareInformation != -1073741802
    && FirmwareInformation != -1073741807
    && FirmwareInformation + 2147483643 > 1
    && FirmwareInformation != 259 )
  {
    v11 = 4457293;
LABEL_36:
    NtfsStatusTraceAndDebugInternal(0LL, FirmwareInformation, v11);
  }
LABEL_37:
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  return FirmwareInformation;
}
