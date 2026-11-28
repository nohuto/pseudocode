/*
 * XREFs of HidpGetFastResumeDisableState @ 0x18004179C
 * Callers:
 *     HidRegisterMinidriver @ 0x180041ED0 (HidRegisterMinidriver.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_d @ 0x18001F80C (WPP_RECORDER_AND_TRACE_SF_d.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x18001FD9C (TraceLoggingZwOpenKeyFailed.c)
 */

void __fastcall HidpGetFastResumeDisableState(__int64 a1)
{
  NTSTATUS v2; // eax
  int v3; // edx
  int v4; // r8d
  unsigned int *Pool2; // rbx
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+17h] BYREF
  ULONG Length; // [rsp+B0h] [rbp+67h] BYREF
  HANDLE KeyHandle; // [rsp+B8h] [rbp+6Fh] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)(a1 + 8);
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      LOBYTE(v3) = 0;
    }
    else
    {
      v3 = 1;
    }
    if ( (_BYTE)v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        v3,
        v4,
        g_RecorderLog,
        2,
        3,
        10,
        (__int64)&WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
        v2);
    }
    TraceLoggingZwOpenKeyFailed();
  }
  else
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"FastResumeDisable");
    Length = DestinationString.MaximumLength + 28;
    Pool2 = (unsigned int *)ExAllocatePool2(256LL, Length, 1130654024LL);
    if ( Pool2 )
    {
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, Pool2, Length, &Length) >= 0
        && Pool2[3] == 4 )
      {
        *(_BYTE *)(a1 + 297) = *(unsigned int *)((char *)Pool2 + Pool2[2]) != 0;
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    ZwClose(KeyHandle);
  }
}
