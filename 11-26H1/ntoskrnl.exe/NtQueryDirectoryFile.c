/*
 * XREFs of NtQueryDirectoryFile
 * Callers:
 *     DifNtQueryDirectoryFileWrapper
 * Callees:
 *     BuildQueryDirectoryIrp
 *     IopSynchronousServiceTail
 */

NTSTATUS __stdcall NtQueryDirectoryFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        BOOLEAN ReturnSingleEntry,
        PUNICODE_STRING FileName,
        BOOLEAN RestartScan)
{
  int v11; // r10d
  NTSTATUS result; // eax
  SIZE_T v13; // [rsp+30h] [rbp-51h]
  __int64 v14; // [rsp+50h] [rbp-31h]
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp-1h] BYREF
  PIRP Irp; // [rsp+88h] [rbp+7h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+90h] [rbp+Fh] BYREF

  v11 = ReturnSingleEntry != 0 ? 2 : 0;
  if ( RestartScan )
  {
    LOBYTE(v11) = ReturnSingleEntry != 0 ? 3 : 1;
  }
  ReturnSingleEntry = 0;
  LODWORD(v13) = Length;
  DeviceObject = 0LL;
  Irp = 0LL;
  BugCheckParameter2 = 0LL;
  RestartScan = 0;
  result = BuildQueryDirectoryIrp(
             FileHandle,
             Event,
             (__int64)ApcRoutine,
             (_SLIST_ENTRY *)ApcContext,
             (unsigned int *)IoStatusBlock,
             FileInformation,
             v13,
             FileInformationClass,
             v11,
             (unsigned int *)&FileName->Length,
             v14,
             &ReturnSingleEntry,
             &DeviceObject,
             (_SLIST_ENTRY **)&Irp,
             (PVOID *)&BugCheckParameter2,
             &RestartScan);
  if ( !result )
  {
    return IopSynchronousServiceTail(
             DeviceObject,
             Irp,
             (struct _FILE_OBJECT *)BugCheckParameter2,
             1,
             RestartScan,
             ReturnSingleEntry,
             2u);
  }
  return result;
}
