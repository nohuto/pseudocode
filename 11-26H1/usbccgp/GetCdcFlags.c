/*
 * XREFs of GetCdcFlags @ 0x14002489C
 * Callers:
 *     CdcCallback @ 0x1400242F0 (CdcCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_SD @ 0x1400150BC (WPP_RECORDER_SF_SD_ea_1400150BC.c)
 */

__int64 __fastcall GetCdcFlags(_DEVICE_OBJECT *a1, _DWORD *a2)
{
  NTSTATUS v3; // edi
  _DWORD *Pool2; // rbx
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  int v8; // eax
  ULONG Length; // [rsp+20h] [rbp-30h]
  int ResultLength; // [rsp+28h] [rbp-28h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG v13; // [rsp+78h] [rbp+28h] BYREF
  HANDLE DeviceRegKey; // [rsp+80h] [rbp+30h] BYREF

  *a2 = 0;
  DeviceRegKey = 0LL;
  v3 = IoOpenDeviceRegistryKey(a1, 2u, 0xF003Fu, &DeviceRegKey);
  if ( v3 >= 0 )
  {
    v13 = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"CdcFlags");
    v3 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, 0LL, 0, &v13);
    if ( v3 == -1073741772 || !v13 )
    {
      v3 = 0;
    }
    else
    {
      Pool2 = (_DWORD *)ExAllocatePool2(256LL, v13, 1130525525LL);
      if ( Pool2 )
      {
        v3 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, Pool2, v13, &v13);
        if ( v3 >= 0 && Pool2[2] == 4 )
        {
          v8 = Pool2[3];
          *a2 = v8;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_SD((unsigned int)&WPP_RECORDER_INITIALIZED, v5, v6, v7, Length, ResultLength, v8);
        }
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    ZwClose(DeviceRegKey);
  }
  return (unsigned int)v3;
}
