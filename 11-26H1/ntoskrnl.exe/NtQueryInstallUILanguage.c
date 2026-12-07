/*
 * XREFs of NtQueryInstallUILanguage
 * Callers:
 *     _RtlpMuiRegPopulateBaseLanguages
 *     _RtlpMuiRegValidateInstalled
 *     DifNtQueryInstallUILanguageWrapper
 *     ExpSetPendingUILanguage
 *     NtQueryDefaultUILanguage
 * Callees:
 *     RtlCopyVolatileMemory
 *     RtlWriteUShortToUser
 */

NTSTATUS NtQueryInstallUILanguage(LANGID *InstallUILanguageId)
{
  if ( KeGetCurrentThread()->PreviousMode )
  {
    RtlWriteUShortToUser(InstallUILanguageId, PsInstallUILanguageId);
  }
  else
  {
    RtlCopyVolatileMemory(InstallUILanguageId, &PsInstallUILanguageId, 2uLL);
  }
  return 0;
}
