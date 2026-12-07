/*
 * XREFs of PciCxlGetHostBridgePath
 * Callers:
 *     PciCtrlQueryCxlHostBridgePath
 *     PciCxlInterfaceQueryProperty
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCxlGetHostBridgePath(__int64 a1, void *a2, ULONG *a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  _DEVICE_OBJECT *v9; // rbp
  NTSTATUS DevicePropertyData; // eax
  ULONG RequiredSize; // [rsp+60h] [rbp+8h] BYREF
  ULONG Type; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  RequiredSize = 0;
  Type = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(a1 + 136);
  if ( !v7 )
  {
    return 3221226169LL;
  }
  v8 = *(_QWORD *)(v7 + 24);
  if ( !v8 || !*(_QWORD *)v8 || !*(_BYTE *)(v7 + 76) )
  {
    return 3221226169LL;
  }
  v9 = *(_DEVICE_OBJECT **)(*(_QWORD *)v8 + 312LL);
  if ( IoGetDevicePropertyData(v9, &DEVPKEY_Device_InstanceId, 0, 0, 0, 0LL, &RequiredSize, &Type) != STATUS_BUFFER_TOO_SMALL )
  {
    return 3221225473LL;
  }
  if ( RequiredSize <= *a3 )
  {
    DevicePropertyData = IoGetDevicePropertyData(
                           v9,
                           &DEVPKEY_Device_InstanceId,
                           0,
                           0,
                           RequiredSize,
                           a2,
                           &RequiredSize,
                           &Type);
    if ( DevicePropertyData < 0 )
    {
      return (unsigned int)DevicePropertyData;
    }
    return v3;
  }
  else
  {
    *a3 = RequiredSize;
    return 3221225507LL;
  }
}
