/*
 * XREFs of HidpGetRemoteWakeEnableState @ 0x180040F20
 * Callers:
 *     HidpPdoStartDevice @ 0x180043324 (HidpPdoStartDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 */

int __fastcall HidpGetRemoteWakeEnableState(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // di
  NTSTATUS v4; // r9d
  unsigned int *Pool2; // rbx
  _UNKNOWN **v6; // rax
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-18h] BYREF
  ULONG Length; // [rsp+80h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+88h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  KeyHandle = 0LL;
  v3 = 1;
  v4 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 48), 1u, 0x1F0000u, &KeyHandle);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v3 = 0;
    }
    v6 = &WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      LODWORD(v6) = WPP_RECORDER_AND_TRACE_SF_qdqL(
                      (__int64)WPP_GLOBAL_Control->AttachedDevice,
                      v3,
                      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                      *(_QWORD *)(v1 + 704),
                      2u,
                      3u,
                      0xBu,
                      (__int64)&WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
                      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
                      *(_DWORD *)(a1 + 8),
                      *(_QWORD *)(a1 + 48),
                      v4);
  }
  else
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"RemoteWakeEnabled");
    Length = DestinationString.MaximumLength + 28;
    Pool2 = (unsigned int *)ExAllocatePool2(256LL, Length, 1130654024LL);
    if ( Pool2 )
    {
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, Pool2, Length, &Length) >= 0
        && Pool2[3] == 4 )
      {
        *(_BYTE *)(a1 + 84) = *(unsigned int *)((char *)Pool2 + Pool2[2]) != 0;
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    LODWORD(v6) = ZwClose(KeyHandle);
  }
  return (int)v6;
}
