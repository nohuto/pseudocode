/*
 * XREFs of SmpFreeSavedRegistryEntry
 * Callers:
 *     SmpCleanupStalePageFiles
 *     SmpConfigureSharedSessionData
 *     SmpCreatePagingFile
 *     SmpCreatePagingFiles
 *     SmpInitializeDosDevices
 *     SmpInitializeKnownDlls
 *     SmpInitializeKnownDllsInternal
 *     SmpLoadDataFromRegistry
 *     SmpProcessFileRenames
 *     SmpSaveRegistryValue_U
 * Callees:
 *     SmpDeallocSavedRegistryEntry
 */

BOOLEAN __fastcall SmpFreeSavedRegistryEntry(_UNICODE_STRING *a1)
{
  __int64 v1; // rdx
  _QWORD *Buffer; // rax

  v1 = *(_QWORD *)&a1->Length;
  if ( *(_UNICODE_STRING **)(*(_QWORD *)&a1->Length + 8LL) != a1
    || (Buffer = a1->Buffer, (_UNICODE_STRING *)*Buffer != a1) )
  {
    __fastfail(3u);
  }
  *Buffer = v1;
  *(_QWORD *)(v1 + 8) = Buffer;
  return SmpDeallocSavedRegistryEntry(a1);
}
