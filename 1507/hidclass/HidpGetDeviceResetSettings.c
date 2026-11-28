/*
 * XREFs of HidpGetDeviceResetSettings @ 0x1C001FB20
 * Callers:
 *     HidpAddDevice @ 0x1C001F760 (HidpAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     GetDeviceRecorderLog @ 0x1C00060A0 (GetDeviceRecorderLog.c)
 *     memset @ 0x1C0007C80 (memset.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000D384 (WPP_RECORDER_SF_dd.c)
 */

void __fastcall HidpGetDeviceResetSettings(__int64 a1, _DEVICE_OBJECT *a2)
{
  ULONG v3; // esi
  unsigned int *PoolWithTag; // rax
  unsigned int *v5; // rbx
  int v6; // eax
  char v7; // dl
  int v8; // r9d
  int v9; // edx
  int DeviceRecorderLog; // eax
  char v11; // dl
  int v12; // r9d
  int v13; // edx
  __int64 v14; // rax
  int v15; // r9d
  char ResultLength; // [rsp+28h] [rbp-30h]
  char ResultLengtha; // [rsp+28h] [rbp-30h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  ULONG Length; // [rsp+60h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+18h] BYREF

  KeyHandle = 0LL;
  *(_BYTE *)(a1 + 1760) = 0;
  if ( IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &KeyHandle) < 0 )
  {
    DeviceRecorderLog = GetDeviceRecorderLog(a1);
    ResultLengtha = v11;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(
      DeviceRecorderLog,
      v13,
      v12 - 17,
      v12,
      (__int64)&WPP_73768c0da564c3650a07082a439ad648_Traceguids,
      ResultLengtha);
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"DeviceResetNotificationEnabled");
    Length = DestinationString.MaximumLength + 28;
    v3 = Length;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v5 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v3);
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v5, Length, &Length) >= 0 )
      {
        if ( v5[3] == 4 )
          *(_BYTE *)(a1 + 1760) = *(unsigned int *)((char *)v5 + v5[2]) != 0;
      }
      else
      {
        v6 = GetDeviceRecorderLog(a1);
        ResultLength = v7;
        LOBYTE(v9) = v8 - 19;
        WPP_RECORDER_SF_d(v6, v9, v8 - 19, v8, (__int64)&WPP_73768c0da564c3650a07082a439ad648_Traceguids, ResultLength);
      }
      ExFreePoolWithTag(v5, 0);
    }
    else
    {
      v14 = GetDeviceRecorderLog(a1);
      WPP_RECORDER_SF_dd(
        v14,
        2u,
        v15 - 18,
        v15,
        (__int64)&WPP_73768c0da564c3650a07082a439ad648_Traceguids,
        Length,
        -1073741670);
    }
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
}
