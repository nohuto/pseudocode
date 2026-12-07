/*
 * XREFs of MmUnloadSystemImage
 * Callers:
 *     ExpSetProcessorMicrocodeUpdateInformation
 *     IopDeleteDriver
 *     IopLoadDriver
 *     MiApplyHotPatchToLoadedDriver
 *     NtSetSystemInformation
 *     PnpReplacePartitionUnit
 *     PnprLoadPluginDriver
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     MiUnloadSystemImage
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall MmUnloadSystemImage(ULONG_PTR BugCheckParameter3)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  _EJOB *v4; // rbx
  char v5; // di
  _EJOB *v7; // rax

  if ( *((_DWORD *)PsGetCurrentServerSiloGlobals() + 334) < (unsigned int)(unsigned __int16)NtBuildNumber )
  {
    v7 = (_EJOB *)HalSystemVectorDispatchEntry(v2, (unsigned int)NtBuildNumber, (unsigned __int16)NtBuildNumber, v3);
    v4 = PsAttachSiloToCurrentThread(v7);
    v5 = 1;
  }
  else
  {
    v4 = 0LL;
    v5 = 0;
  }
  MiUnloadSystemImage(BugCheckParameter3);
  if ( v5 )
  {
    PsDetachSiloFromCurrentThread(v4);
  }
  return 0LL;
}
