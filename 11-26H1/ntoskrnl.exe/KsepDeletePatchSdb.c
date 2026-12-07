/*
 * XREFs of KsepDeletePatchSdb
 * Callers:
 *     KseShimDatabaseOpen
 * Callees:
 *     KsepDebugPrint
 *     KsepLogError
 *     RtlInitUnicodeString
 *     ZwDeleteFile
 */

void KsepDeletePatchSdb()
{
  NTSTATUS v0; // eax
  __int64 v1; // rdx
  char v2; // al
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\AppPatch\\drvpatch.sdb");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v0 = ZwDeleteFile(&ObjectAttributes);
  if ( v0 < 0 )
  {
    v1 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v1 + 1] = v0;
    v2 = KsepDebugFlag;
    KsepHistoryErrors[2 * v1] = 590370;
    if ( (v2 & 2) != 0 )
    {
      KsepDebugPrint(0LL, "KSE: Failed to delete patch shim database!\n");
    }
    KsepLogError(0, "KSE: Failed to delete patch shim database!\n");
  }
}
