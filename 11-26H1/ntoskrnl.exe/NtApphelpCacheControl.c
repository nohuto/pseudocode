/*
 * XREFs of NtApphelpCacheControl
 * Callers:
 *     DifNtApphelpCacheControlWrapper
 * Callees:
 *     AhcCacheQueryHwId
 *     ExGetPreviousMode
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetDeviceObjectPointer
 *     KeInitializeEvent
 *     ObfDereferenceObject
 *     RtlInitUnicodeStringEx
 */

NTSTATUS NtApphelpCacheControl(AHC_SERVICE_CLASS ServiceClass, PVOID ServiceContext)
{
  NTSTATUS v4; // ebx
  PIRP v5; // rbx
  __int32 v8; // ecx
  __int32 v9; // ecx
  bool v10; // zf
  __int32 v11; // ecx
  __int32 v12; // ecx
  __int32 v13; // ecx
  __int32 v14; // ecx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp+7h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+17h] BYREF
  _KEVENT Event; // [rsp+70h] [rbp+27h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+C0h] [rbp+77h] BYREF
  PFILE_OBJECT FileObject; // [rsp+C8h] [rbp+7Fh] BYREF

  DestinationString = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( ServiceClass >= ApphelpCacheServiceMax )
  {
    return STATUS_INVALID_PARAMETER;
  }
  FileObject = 0LL;
  DeviceObject = 0LL;
  if ( ServiceClass == ApphelpCacheServiceHwIdQuery )
  {
    return AhcCacheQueryHwId(ServiceContext);
  }
  if ( ServiceClass <= ApphelpCacheServiceSnapCache )
  {
    if ( ServiceClass != ApphelpCacheServiceSnapCache )
    {
      if ( ServiceClass == ApphelpCacheServiceLookup )
      {
LABEL_6:
        v4 = STATUS_NOT_FOUND;
        goto LABEL_7;
      }
      v8 = ServiceClass - 1;
      if ( !v8 )
      {
        goto LABEL_27;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        goto LABEL_27;
      }
      v11 = v9 - 1;
      v10 = v11 == 0;
      goto LABEL_28;
    }
LABEL_26:
    v4 = STATUS_UNSUCCESSFUL;
    goto LABEL_7;
  }
  v12 = ServiceClass - 6;
  if ( !v12 )
  {
    goto LABEL_6;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    goto LABEL_27;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    goto LABEL_26;
  }
  v11 = v14 - 2;
  v10 = v11 == 0;
LABEL_28:
  if ( !v10 )
  {
    if ( v11 == 1 )
    {
      goto LABEL_26;
    }
    return STATUS_INVALID_PARAMETER;
  }
LABEL_27:
  v4 = 0;
LABEL_7:
  if ( g_AhcDeviceObject )
  {
LABEL_8:
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v5 = IoBuildDeviceIoControlRequest(
           (4 * ServiceClass) | 0x220003u,
           g_AhcDeviceObject,
           ServiceContext,
           0x188u,
           0LL,
           0,
           0,
           &Event,
           &IoStatusBlock);
    if ( !v5 )
    {
      return STATUS_UNSUCCESSFUL;
    }
    v5->RequestorMode = ExGetPreviousMode();
    return IofCallDriver(g_AhcDeviceObject, v5);
  }
  if ( RtlInitUnicodeStringEx(&DestinationString, L"\\Device\\ahcache") >= 0
    && IoGetDeviceObjectPointer(&DestinationString, 0xC0000000, &FileObject, &DeviceObject) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_AhcDeviceObject, (signed __int64)DeviceObject, 0LL) )
    {
      ObfDereferenceObject(FileObject);
    }
    goto LABEL_8;
  }
  return v4;
}
