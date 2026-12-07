/*
 * XREFs of RtlAppendUnicodeStringToString
 * Callers:
 *     AvrfMiniLoadDll
 *     AVrfOpenCurrentUserImageFileOptionsKey
 *     AVrfpFormatCurrentUserKeyPath
 *     AVrfpLoadAndInitializeProvider
 *     LdrpFindKnownDll
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializePerUserWindowsDirectory
 *     LdrpInitializeProcess
 *     LdrpLoadWow64
 *     LdrpSearchPath
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     RtlpConstructCrossVmObjectPath
 *     RtlpGetMUIRedirectedFilePathInternal
 *     RtlpGetRegistryHandle
 *     RtlpGetTokenNamedObjectPath
 * Callees:
 *     memmove
 */

NTSTATUS RtlAppendUnicodeStringToString(PUNICODE_STRING Destination, PCUNICODE_STRING Source)
{
  unsigned int Length; // esi
  wchar_t *v4; // r14

  Length = Source->Length;
  if ( !(_WORD)Length )
  {
    return 0;
  }
  if ( Destination->Length + Length <= Destination->MaximumLength )
  {
    v4 = &Destination->Buffer[(unsigned __int64)Destination->Length >> 1];
    memmove(v4, Source->Buffer, Source->Length);
    Destination->Length += Length;
    if ( (unsigned int)Destination->Length + 1 < Destination->MaximumLength )
    {
      v4[(unsigned __int64)Length >> 1] = 0;
    }
    return 0;
  }
  return STATUS_BUFFER_TOO_SMALL;
}
