/*
 * XREFs of HidpGetWinRtInterfaceRestrictionLevel @ 0x180041954
 * Callers:
 *     HidpPdoStartDevice @ 0x180043324 (HidpPdoStartDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 */

int __fastcall HidpGetWinRtInterfaceRestrictionLevel(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  _DEVICE_OBJECT *v4; // rcx
  char v5; // si
  int result; // eax
  unsigned int *Pool2; // rdi
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-28h] BYREF
  ULONG Length; // [rsp+90h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v2 = 0;
  v4 = *(_DEVICE_OBJECT **)(a1 + 48);
  KeyHandle = 0LL;
  v5 = 1;
  result = IoOpenDeviceRegistryKey(v4, 1u, 0x1F0000u, &KeyHandle);
  if ( result >= 0 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"WinRtInterfaceRestrictionLevel");
    Length = DestinationString.MaximumLength + 28;
    Pool2 = (unsigned int *)ExAllocatePool2(256LL, Length, 1130654024LL);
    if ( Pool2 )
    {
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, Pool2, Length, &Length) >= 0
        && Pool2[3] == 4 )
      {
        if ( *(unsigned int *)((char *)Pool2 + Pool2[2]) <= 1 )
          v2 = *(unsigned int *)((char *)Pool2 + Pool2[2]);
        *(_DWORD *)(a1 + 344) = v2;
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    return ZwClose(KeyHandle);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return WPP_RECORDER_AND_TRACE_SF_qdqL(
               (__int64)WPP_GLOBAL_Control->AttachedDevice,
               v5,
               WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
               *(_QWORD *)(v1 + 704),
               2u,
               3u,
               0x1Bu,
               (__int64)&WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
               *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
               *(_DWORD *)(a1 + 8),
               *(_QWORD *)(a1 + 48),
               result);
  }
  return result;
}
