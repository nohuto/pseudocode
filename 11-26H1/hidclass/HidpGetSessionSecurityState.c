/*
 * XREFs of HidpGetSessionSecurityState @ 0x1800404D8
 * Callers:
 *     HidpPdoStartDevice @ 0x180043324 (HidpPdoStartDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 */

int __fastcall HidpGetSessionSecurityState(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v4; // rbx
  char v5; // di
  __int64 v6; // rcx
  __int64 v7; // rax
  __int16 v8; // cx
  bool v9; // al
  _DEVICE_OBJECT *v10; // rcx
  NTSTATUS v11; // edx
  int v12; // r8d
  unsigned int *Pool2; // rbx
  _UNKNOWN **v14; // rax
  char v16; // [rsp+48h] [rbp-20h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF
  ULONG Length; // [rsp+70h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(unsigned int *)(a2 + 4);
  v4 = *(_QWORD **)(a1 + 64);
  v5 = 1;
  DeviceRegKey = 0LL;
  v6 = 5 * v2;
  v7 = v4[24];
  v9 = 0;
  if ( *(_WORD *)(v7 + 8 * v6) == 13 )
  {
    v8 = *(_WORD *)(v7 + 8 * v6 + 2);
    if ( v8 == 2 || ((v8 - 1) & 0xFFFC) == 0 )
      v9 = 1;
  }
  v10 = *(_DEVICE_OBJECT **)(a1 + 48);
  *(_BYTE *)(a1 + 257) = v9;
  v11 = IoOpenDeviceRegistryKey(v10, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v11 < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v5 = 0;
    }
    v14 = &WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = v11;
      LOBYTE(v11) = v5;
      LOBYTE(v12) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      LODWORD(v14) = WPP_RECORDER_AND_TRACE_SF_qL(
                       WPP_GLOBAL_Control->AttachedDevice,
                       v11,
                       v12,
                       v4[88],
                       2,
                       3,
                       12,
                       (__int64)&WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
                       v4[4],
                       v16);
    }
  }
  else
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"SessionSecurityEnabled");
    Length = DestinationString.MaximumLength + 28;
    Pool2 = (unsigned int *)ExAllocatePool2(256LL, Length, 1130654024LL);
    if ( Pool2 )
    {
      if ( ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, Pool2, Length, &Length) >= 0
        && Pool2[3] == 4 )
      {
        *(_BYTE *)(a1 + 257) = *(unsigned int *)((char *)Pool2 + Pool2[2]) != 0;
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    LODWORD(v14) = ZwClose(DeviceRegKey);
  }
  return (int)v14;
}
