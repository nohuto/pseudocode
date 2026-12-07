/*
 * XREFs of NtQueryDirectoryFileEx
 * Callers:
 *     DifNtQueryDirectoryFileExWrapper
 * Callees:
 *     BuildQueryDirectoryIrp
 *     IopSynchronousServiceTail
 */

NTSTATUS NtQueryDirectoryFileEx(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        ULONG QueryFlags,
        PCUNICODE_STRING FileName)
{
  NTSTATUS result; // eax
  SIZE_T v11; // [rsp+30h] [rbp-78h]
  __int64 v12; // [rsp+50h] [rbp-58h]
  char v13; // [rsp+80h] [rbp-28h] BYREF
  KPROCESSOR_MODE v14[7]; // [rsp+81h] [rbp-27h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-20h] BYREF
  PIRP Irp; // [rsp+90h] [rbp-18h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+98h] [rbp-10h] BYREF

  v13 = 0;
  DeviceObject = 0LL;
  Irp = 0LL;
  BugCheckParameter2 = 0LL;
  v14[0] = 0;
  LODWORD(v11) = Length;
  result = BuildQueryDirectoryIrp(
             FileHandle,
             Event,
             (__int64)ApcRoutine,
             (_SLIST_ENTRY *)ApcContext,
             (unsigned int *)IoStatusBlock,
             FileInformation,
             v11,
             FileInformationClass,
             QueryFlags,
             (unsigned int *)&FileName->Length,
             v12,
             &v13,
             &DeviceObject,
             (_SLIST_ENTRY **)&Irp,
             (PVOID *)&BugCheckParameter2,
             (unsigned __int8 *)v14);
  if ( !result )
  {
    return IopSynchronousServiceTail(DeviceObject, Irp, (struct _FILE_OBJECT *)BugCheckParameter2, 1, v14[0], v13, 2u);
  }
  return result;
}
