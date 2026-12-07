/*
 * XREFs of PipResetDevice
 * Callers:
 *     PipResetMatchingFilteredDevices
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDevice
 *     _CmDeleteDeviceRegKey
 *     _CmGetDeviceRegProp
 *     _CmIsRootEnumeratedDevice
 *     _CmSetDeviceRegProp
 *     DbgPrintEx
 *     memcmp
 *     RtlGUIDFromString
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PipResetDevice(_QWORD *a1, const wchar_t *a2)
{
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  unsigned int v10; // [rsp+40h] [rbp-49h] BYREF
  int v11; // [rsp+44h] [rbp-45h] BYREF
  int v12; // [rsp+48h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  GUID Guid; // [rsp+60h] [rbp-29h] BYREF
  WCHAR SourceString[40]; // [rsp+70h] [rbp-19h] BYREF

  v12 = 0;
  v11 = 0;
  v10 = 0;
  Guid = 0LL;
  DestinationString = 0LL;
  DbgPrintEx(0x20u, 0, "Resetting device '%ws'\n", a2);
  if ( PipResetDeviceBreakOnReset )
  {
    __debugbreak();
  }
  v10 = 78;
  if ( (int)CmGetDeviceRegProp((__int64)a1, a2, 0LL, 9, &v11, SourceString, &v10, 0) < 0
    || v11 != 1
    || v10 < 2
    || RtlInitUnicodeStringEx(&DestinationString, SourceString) < 0
    || RtlGUIDFromString(&DestinationString, &Guid) < 0 )
  {
    Guid = 0LL;
  }
  if ( CmIsRootEnumeratedDevice(a2) || !memcmp(&Guid, qword_14002F890, 0x10uLL) )
  {
    v4 = 0;
    v5 = CmDeleteDeviceRegKey(a1, a2, 17, 0);
    if ( v5 < 0 )
    {
      v4 = v5;
    }
    v6 = CmDeleteDeviceRegKey(a1, a2, 18, 0);
    if ( v4 >= 0 && v6 < 0 )
    {
      v4 = v6;
    }
    v10 = 4;
    if ( (int)CmGetDeviceRegProp((__int64)a1, a2, 0LL, 11, &v11, (wchar_t *)&v12, &v10, 0) >= 0 && v11 == 4 && v10 == 4 )
    {
      v7 = v12;
    }
    else
    {
      v7 = 0;
    }
    if ( (v7 & 0x20) == 0 )
    {
      v12 = v7 | 0x20;
      v8 = CmSetDeviceRegProp((__int64)a1, a2, 0LL, 11, 4u, &v12, 4u, 0);
      if ( v4 >= 0 && v8 < 0 )
      {
        return (unsigned int)v8;
      }
    }
  }
  else
  {
    return (unsigned int)CmDeleteDevice(a1, a2, 0);
  }
  return (unsigned int)v4;
}
