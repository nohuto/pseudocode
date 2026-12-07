/*
 * XREFs of IoWMIRegistrationControl
 * Callers:
 *     DifIoWMIRegistrationControlWrapper
 *     PpmEnableWmiInterface
 *     ViDdiDriverEntry
 *     WheaInitialize
 *     WmipDriverEntry
 * Callees:
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     WmipDeregisterDevice
 *     WmipFindRegEntryByDevice
 *     WmipRegisterDevice
 *     WmipSetTraceNotify
 *     WmipUnreferenceRegEntry
 *     WmipUpdateRegistration
 */

NTSTATUS __stdcall IoWMIRegistrationControl(PDEVICE_OBJECT DeviceObject, ULONG Action)
{
  ULONG v4; // eax
  unsigned int v5; // edx
  int v6; // ebp
  int v7; // esi
  char v8; // r14
  ULONG v9; // eax
  NTSTATUS v10; // ebx
  ULONG v11; // eax
  ULONG v12; // eax
  ULONG v13; // eax
  int *RegEntryByDevice; // rbx

  if ( !WmipServiceDeviceObject )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v4 = Action & 0x7FFFFFFF;
  if ( (Action & 0x80000000) == 0 )
  {
    v4 = Action;
  }
  v5 = ((int)Action >> 31) & 0x80000000;
  if ( (v4 & 0x10000) != 0 )
  {
    v8 = 1;
    v6 = v4 & 0xF00000;
    v4 &= 0xFF0EFFFF;
    v7 = v5 | v6 | 0x10000;
  }
  else
  {
    v6 = 0;
    v7 = v5;
    v8 = 0;
  }
  v9 = v4 - 1;
  if ( !v9 )
  {
    v10 = WmipRegisterDevice(DeviceObject, v7);
    if ( v8 )
    {
      WmipSetTraceNotify(DeviceObject, v6);
    }
    return v10;
  }
  v11 = v9 - 1;
  if ( !v11 )
  {
    return WmipDeregisterDevice(DeviceObject);
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      RegEntryByDevice = WmipFindRegEntryByDevice(DeviceObject);
      if ( !RegEntryByDevice )
      {
        return STATUS_INVALID_PARAMETER;
      }
      KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
      _InterlockedOr(RegEntryByDevice + 12, 0x20000000u);
      KeReleaseMutex(&WmipSMMutex, 0);
      WmipUnreferenceRegEntry((__int64)RegEntryByDevice);
      return 0;
    }
    return WmipUpdateRegistration(DeviceObject);
  }
  else
  {
    v10 = WmipDeregisterDevice(DeviceObject);
    if ( v10 < 0 )
    {
      return v10;
    }
    return WmipRegisterDevice(DeviceObject, v7);
  }
}
