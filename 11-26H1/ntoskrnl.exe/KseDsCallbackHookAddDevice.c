/*
 * XREFs of KseDsCallbackHookAddDevice
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IoGetDeviceProperty
 *     KsepDsEventAddDevice
 *     RtlInitUnicodeString
 */

__int64 __fastcall KseDsCallbackHookAddDevice(__int64 a1, struct _DEVICE_OBJECT *a2)
{
  unsigned int v4; // ebx
  NTSTATUS DeviceProperty; // eax
  const WCHAR *v6; // rdx
  PULONG ResultLength; // [rsp+20h] [rbp-458h]
  ULONG v9; // [rsp+40h] [rbp-438h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-430h] BYREF
  _BYTE PropertyBuffer[1024]; // [rsp+60h] [rbp-418h] BYREF

  v9 = 0;
  DestinationString = 0LL;
  guard_dispatch_icall_no_overrides(a1);
  v4 = guard_dispatch_icall_no_overrides(a1, a2);
  DeviceProperty = IoGetDeviceProperty(a2, DevicePropertyHardwareID, 0x400u, PropertyBuffer, &v9);
  v6 = (const WCHAR *)PropertyBuffer;
  if ( DeviceProperty < 0 )
  {
    v6 = L"<error>";
  }
  RtlInitUnicodeString(&DestinationString, v6);
  LODWORD(ResultLength) = v4;
  KsepDsEventAddDevice(
    *(_QWORD *)(a1 + 24),
    *(_DWORD *)(a1 + 32),
    a1,
    a2,
    ResultLength,
    *(_QWORD *)(a1 + 48) + 24LL,
    &DestinationString);
  return v4;
}
