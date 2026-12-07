/*
 * XREFs of PopQueryPowerButtonConfiguration
 * Callers:
 *     PopPowerButtonBugcheckConfigure
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     RtlInitUnicodeString
 *     ZwQueryValueKey
 */

__int64 __fastcall PopQueryPowerButtonConfiguration(HANDLE KeyHandle, _BYTE *a2)
{
  NTSTATUS v4; // edx
  int v5; // ecx
  int v6; // eax
  NTSTATUS v7; // ebx
  int v8; // ecx
  ULONG ResultLength; // [rsp+40h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-21h] BYREF
  UNICODE_STRING ValueName; // [rsp+58h] [rbp-11h] BYREF
  UNICODE_STRING v13; // [rsp+68h] [rbp-1h] BYREF
  UNICODE_STRING v14; // [rsp+78h] [rbp+Fh] BYREF
  __int128 KeyValueInformation; // [rsp+88h] [rbp+1Fh] BYREF
  int v16; // [rsp+98h] [rbp+2Fh]

  v16 = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  ValueName = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  KeyValueInformation = 0LL;
  RtlInitUnicodeString(&DestinationString, L"PowerButtonBugcheck");
  RtlInitUnicodeString(&ValueName, L"OneSettingPowerButtonBugcheck");
  RtlInitUnicodeString(&v13, L"PowerButtonLiveDump");
  RtlInitUnicodeString(&v14, L"OneSettingPowerButtonLiveDump");
  v4 = ZwQueryValueKey(
         KeyHandle,
         &DestinationString,
         KeyValuePartialInformation,
         &KeyValueInformation,
         0x14u,
         &ResultLength);
  if ( v4 < 0 || *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL )
  {
    LODWORD(qword_140F0D490) = 0;
    v4 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x14u, &ResultLength);
    if ( v4 < 0 || *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL )
    {
      HIDWORD(qword_140F0D490) = 0;
      v4 = STATUS_UNSUCCESSFUL;
      PopPowerButtonBugcheckConfig = 0;
      goto LABEL_14;
    }
    v6 = HIDWORD(KeyValueInformation);
    *a2 = 1;
    if ( v6 )
    {
      HIDWORD(qword_140F0D490) = 2;
      goto LABEL_10;
    }
    HIDWORD(qword_140F0D490) = 1;
LABEL_12:
    PopPowerButtonBugcheckConfig = 1;
    goto LABEL_14;
  }
  v5 = HIDWORD(KeyValueInformation);
  *a2 = 1;
  if ( !v5 )
  {
    LODWORD(qword_140F0D490) = 1;
    goto LABEL_12;
  }
  LODWORD(qword_140F0D490) = 2;
LABEL_10:
  PopPowerButtonBugcheckConfig = 2;
LABEL_14:
  DbgPrintEx(
    0x92u,
    2u,
    "%s (Bugcheck) completed with Status: %08x, ManualBugcheckConfig: %08x, OneSettingBugcheckConfig: %08x\n",
    "PopQueryPowerButtonConfiguration",
    v4,
    qword_140F0D490,
    HIDWORD(qword_140F0D490));
  v7 = ZwQueryValueKey(KeyHandle, &v13, KeyValuePartialInformation, &KeyValueInformation, 0x14u, &ResultLength);
  if ( v7 >= 0 && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
  {
    v8 = WORD6(KeyValueInformation) & 0x1FF;
    HIBYTE(word_140F0D498) = 1;
    dword_140F0D49C = v8;
  }
  else
  {
    HIBYTE(word_140F0D498) = 0;
    dword_140F0D49C = 0;
    v7 = ZwQueryValueKey(KeyHandle, &v14, KeyValuePartialInformation, &KeyValueInformation, 0x14u, &ResultLength);
    if ( v7 < 0 || *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL )
    {
      v8 = 0;
      v7 = STATUS_UNSUCCESSFUL;
      byte_140F0D4A0 = 0;
      LODWORD(qword_140F0D4A4) = 0;
      goto LABEL_22;
    }
    v8 = WORD6(KeyValueInformation) & 0x1FF;
    byte_140F0D4A0 = 1;
    LODWORD(qword_140F0D4A4) = v8;
  }
  *a2 = 1;
LABEL_22:
  PopPowerButtonLiveDumpConfig = v8;
  DbgPrintEx(
    0x92u,
    2u,
    "%s (LiveDump) completed with Status: %08x, ManualLiveDumpConfig %08x, OneSettingLiveDumpConfig: %08x\n",
    "PopQueryPowerButtonConfiguration",
    v7,
    dword_140F0D49C,
    qword_140F0D4A4);
  if ( (dword_140F0D49C & 1) != 0 && !(_DWORD)qword_140F0D490 && PopPowerButtonBugcheckConfig == 2 )
  {
    PopPowerButtonBugcheckConfig = 1;
  }
  DbgPrintEx(
    0x92u,
    2u,
    "%s completed with settings: PopPowerButtonBugcheckConfig: %08x, PopPowerButtonLiveDumpConfig: %08x\n",
    "PopQueryPowerButtonConfiguration",
    PopPowerButtonBugcheckConfig,
    PopPowerButtonLiveDumpConfig);
  return (unsigned int)v7;
}
