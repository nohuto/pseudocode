/*
 * XREFs of RtlAppendUnicodeToString
 * Callers:
 *     _GetOverlayPackageKeyForLanguage
 *     AVrfpFormatCurrentUserKeyPath
 *     AVrfpLoadAndInitializeProvider
 *     GetOverlayFilePathUsingChecksum
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpFindKnownDll
 *     LdrpInitializePerUserWindowsDirectory
 *     LdrpInitializeProcess
 *     LdrpLoadWow64
 *     LdrpMUIEtwOutput
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     RtlpConstructCrossVmObjectPath
 *     RtlpGetMUIRedirectedFilePathInternal
 *     RtlpGetRegistryHandle
 *     RtlpGetTokenNamedObjectPath
 *     WerEscalationLazyInit
 *     WerpGlobalFlagsForProcess
 * Callees:
 *     memmove
 *     wcslen
 */

NTSTATUS RtlAppendUnicodeToString(PUNICODE_STRING Destination, PCWSTR Source)
{
  size_t v4; // rax
  unsigned int v5; // ebp
  wchar_t *v6; // r14

  if ( !Source )
  {
    return 0;
  }
  v4 = wcslen(Source);
  if ( v4 <= 0x7FFE )
  {
    v5 = (unsigned __int16)(2 * v4);
    if ( Destination->Length + v5 <= Destination->MaximumLength )
    {
      v6 = &Destination->Buffer[(unsigned __int64)Destination->Length >> 1];
      memmove(v6, Source, (unsigned __int16)(2 * v4));
      Destination->Length += v5;
      if ( (unsigned int)Destination->Length + 1 < Destination->MaximumLength )
      {
        v6[(unsigned __int64)v5 >> 1] = 0;
      }
      return 0;
    }
  }
  return STATUS_BUFFER_TOO_SMALL;
}
