/*
 * XREFs of memcpy_0
 * Callers:
 *     BasepGetVolumeDosLetterNameFromNTName
 *     BasepGetVolumeGUIDFromNTName
 *     InternalFindFirstFileExW
 *     NtPnpGetObjectProperty
 *     SmpCheckFolderForRedirections
 *     SmpComputeDesiredPfSizeBasedOnHistory
 *     SmpConfigureEnvironment
 *     SmpConfigureS0InitCmd
 *     SmpConfigureSharedSessionData
 *     SmpParseCommandLine
 *     SmpRenameTargetFile
 *     SmpSaveRegistryValue_U
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t MaxCount)
{
  return memcpy(a1, Src, MaxCount);
}
