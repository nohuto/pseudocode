/*
 * XREFs of RtlUnicodeStringPrintf
 * Callers:
 *     CmpAddAliasEntry
 *     CmpCreateControlSet
 *     CmpCreateControlSetOverride
 *     CmpCreateHardwareProfiles
 *     CmpDeleteCorruptedLogfile
 *     CmpOpenDevicesControlSet
 *     CmpSaveBootControlSet
 *     CmSetAcpiHwProfile
 *     ExProcessCounterSetCallback
 *     FsRtlOpenFileSystemRegistryKeyFromFsGuid
 *     IopStoreBootDriveLetter
 *     PiCreateDriverSwDeviceCallback
 *     PiDevCfgBuildDriverConfigurationId
 *     PiDevCfgBuildDriverNodeStrongName
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgConfigureDevice
 *     PiDrvDbResolveNodeFilePaths
 *     PopDiagTracePowerRequestCreate
 *     PopGetCallerContextFromBuffer
 *     PopIdleWakeGenerateDescriptionString
 *     PopIdleWakeSystemImageCallback
 *     PopSleepstudyUlong64Formatter
 *     PopSleepstudyUlongFormatter
 *     SshpGenerateDeviceFriendlyName
 * Callees:
 *     _vsnwprintf
 */

NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  unsigned __int16 Length; // cx
  unsigned __int64 MaximumLength; // rax
  unsigned __int64 v5; // rdi
  int v6; // eax
  NTSTATUS v7; // ecx
  va_list Args; // [rsp+60h] [rbp+18h] BYREF

  va_start(Args, pszFormat);
  Length = DestinationString->Length;
  if ( (Length & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0
    || Length > (unsigned __int16)MaximumLength
    || (_WORD)MaximumLength == 0xFFFF
    || !DestinationString->Buffer && (Length || (_WORD)MaximumLength) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = MaximumLength >> 1;
  v6 = vsnwprintf(DestinationString->Buffer, MaximumLength >> 1, pszFormat, Args);
  if ( v6 < 0 || v6 > v5 )
  {
    LOWORD(v6) = v5;
    v7 = STATUS_BUFFER_OVERFLOW;
  }
  else
  {
    v7 = 0;
  }
  DestinationString->Length = 2 * v6;
  return v7;
}
