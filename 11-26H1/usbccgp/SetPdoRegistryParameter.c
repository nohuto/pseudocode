/*
 * XREFs of SetPdoRegistryParameter @ 0x14002CF4C
 * Callers:
 *     SetSelectiveSuspendRegistryFlag @ 0x140014BE0 (SetSelectiveSuspendRegistryFlag.c)
 *     InstallMsOs20RegistryValues @ 0x140022184 (InstallMsOs20RegistryValues.c)
 *     InstallExtPropDesc @ 0x14002D910 (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall SetPdoRegistryParameter(
        PDEVICE_OBJECT DeviceObject,
        const WCHAR *a2,
        void *a3,
        ULONG a4,
        ULONG Type)
{
  int v8; // edx
  NTSTATUS v9; // ebx
  __int64 DataSize; // [rsp+28h] [rbp-30h]
  HANDLE DeviceRegKey; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING ValueName; // [rsp+38h] [rbp-20h] BYREF

  DeviceRegKey = 0LL;
  ValueName = 0LL;
  RtlInitUnicodeString(&ValueName, a2);
  v9 = IoOpenDeviceRegistryKey(DeviceObject, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v9 >= 0 )
  {
    v9 = ZwSetValueKey(DeviceRegKey, &ValueName, 0, Type, a3, a4);
    ZwClose(DeviceRegKey);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(DataSize) = v9;
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_d(g_RecorderLog, v8, 1, 18, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids, DataSize);
  }
  return (unsigned int)v9;
}
