/*
 * XREFs of HidpGetRetainWWIrpEnabledFromRegistry @ 0x180040CEC
 * Callers:
 *     HidpAddDevice @ 0x1800423F0 (HidpAddDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 */

int __fastcall HidpGetRetainWWIrpEnabledFromRegistry(__int64 a1, _DEVICE_OBJECT *a2)
{
  char v3; // di
  NTSTATUS v4; // edx
  int v5; // r8d
  unsigned int *Pool2; // rbx
  _UNKNOWN **v7; // rax
  char v9; // [rsp+48h] [rbp-20h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF
  ULONG Length; // [rsp+70h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+18h] BYREF

  *(_BYTE *)(a1 + 621) = 0;
  KeyHandle = 0LL;
  v3 = 1;
  v4 = IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &KeyHandle);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v3 = 0;
    }
    v7 = &WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = v4;
      LOBYTE(v4) = v3;
      LOBYTE(v5) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      LODWORD(v7) = WPP_RECORDER_AND_TRACE_SF_qL(
                      WPP_GLOBAL_Control->AttachedDevice,
                      v4,
                      v5,
                      *(_QWORD *)(a1 + 704),
                      2,
                      3,
                      13,
                      (__int64)&WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
                      *(_QWORD *)(a1 + 32),
                      v9);
    }
  }
  else
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"RetainWWIrpWhenDeviceAbsent");
    Length = DestinationString.MaximumLength + 28;
    Pool2 = (unsigned int *)ExAllocatePool2(256LL, Length, 1130654024LL);
    if ( Pool2 )
    {
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, Pool2, Length, &Length) >= 0
        && Pool2[3] == 4 )
      {
        *(_BYTE *)(a1 + 621) = *(unsigned int *)((char *)Pool2 + Pool2[2]) != 0;
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    LODWORD(v7) = ZwClose(KeyHandle);
  }
  return (int)v7;
}
