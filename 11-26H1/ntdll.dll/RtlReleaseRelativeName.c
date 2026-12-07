/*
 * XREFs of RtlReleaseRelativeName
 * Callers:
 *     LdrpCnvrtShortToLongFileName
 *     LdrpMapResourceFile
 *     LdrpResMapFile
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpMUIEnumerateFolder
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpResolveAssemblyStorageMapEntry
 * Callees:
 *     NtClose
 *     RtlFreeHeap_0
 */

void RtlReleaseRelativeName(PRTL_RELATIVE_NAME_U RelativeName)
{
  PRTLP_CURDIR_REF CurDirRef; // rbx

  CurDirRef = RelativeName->CurDirRef;
  if ( CurDirRef )
  {
    if ( _InterlockedExchangeAdd(&CurDirRef->ReferenceCount, 0xFFFFFFFF) == 1 )
    {
      NtClose(CurDirRef->DirectoryHandle);
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, CurDirRef);
    }
    RelativeName->CurDirRef = 0LL;
  }
}
