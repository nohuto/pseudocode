/*
 * XREFs of HidpGetIoctlSupportabilities @ 0x1800406B8
 * Callers:
 *     HidpAddDevice @ 0x1800423F0 (HidpAddDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180015900 (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 */

void __fastcall HidpGetIoctlSupportabilities(_QWORD *a1, _DEVICE_OBJECT *a2)
{
  char v3; // bl
  NTSTATUS v4; // eax
  int v5; // edx
  int v6; // r8d
  unsigned int *Pool2; // rdi
  NTSTATUS v8; // eax
  int v9; // edx
  int v10; // r8d
  unsigned int *v11; // rdi
  char v12; // dl
  NTSTATUS v13; // eax
  int v14; // edx
  int v15; // r8d
  __int64 v16; // [rsp+48h] [rbp-28h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF
  ULONG Length; // [rsp+A0h] [rbp+30h] BYREF
  HANDLE DeviceRegKey; // [rsp+B0h] [rbp+40h] BYREF

  *((_BYTE *)a1 + 1888) = 0;
  *((_BYTE *)a1 + 1976) = 0;
  DeviceRegKey = 0LL;
  v3 = 1;
  Length = 0;
  DestinationString = 0LL;
  v4 = IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v4 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"DeviceResetNotificationEnabled");
    Length = DestinationString.MaximumLength + 28;
    Pool2 = (unsigned int *)ExAllocatePool2(256LL, Length, 1130654024LL);
    if ( Pool2 )
    {
      v8 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, Pool2, Length, &Length);
      if ( v8 >= 0 )
      {
        if ( Pool2[3] == 4 )
          *((_BYTE *)a1 + 1888) = *(unsigned int *)((char *)Pool2 + Pool2[2]) != 0;
      }
      else
      {
        LOBYTE(v9) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
                  && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
        if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qL(
            WPP_GLOBAL_Control->AttachedDevice,
            v9,
            v10,
            a1[84],
            3,
            3,
            16,
            (__int64)&WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
            *a1,
            v8);
        }
      }
      ExFreePoolWithTag(Pool2, 0);
      RtlInitUnicodeString(&DestinationString, L"WriteReportExSupported");
      Length = DestinationString.MaximumLength + 28;
      v11 = (unsigned int *)ExAllocatePool2(256LL, Length, 1130654024LL);
      if ( !v11 )
      {
        v12 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v16) = Length;
          WPP_RECORDER_AND_TRACE_SF_qLL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v12,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            a1[84],
            2u,
            3u,
            0x11u,
            (__int64)&WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
            *a1,
            v16,
            -1073741670);
        }
      }
      v13 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, v11, Length, &Length);
      if ( v13 >= 0 )
      {
        if ( v11[3] == 4 )
          *((_BYTE *)a1 + 1976) = *(unsigned int *)((char *)v11 + v11[2]) != 0;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
        {
          v3 = 0;
        }
        if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v14) = v3;
          LOBYTE(v15) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qL(
            WPP_GLOBAL_Control->AttachedDevice,
            v14,
            v15,
            a1[84],
            3,
            3,
            18,
            (__int64)&WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
            *a1,
            v13);
        }
      }
      if ( v11 )
        ExFreePoolWithTag(v11, 0);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        v3 = 0;
      }
      if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qLL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v3,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          a1[84],
          2u,
          3u,
          0xFu,
          (__int64)&WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
          *a1,
          Length,
          -1073741670);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v3 = 0;
    }
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = v3;
      LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v5,
        v6,
        a1[84],
        2,
        3,
        14,
        (__int64)&WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
        *a1,
        v4);
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
}
