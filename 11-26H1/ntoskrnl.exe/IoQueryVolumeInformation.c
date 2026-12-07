/*
 * XREFs of IoQueryVolumeInformation
 * Callers:
 *     MiPageFileVolumeFreeSpace
 * Callees:
 *     IopQueryXxxInformation
 */

NTSTATUS __stdcall IoQueryVolumeInformation(
        PFILE_OBJECT FileObject,
        FS_INFORMATION_CLASS FsInformationClass,
        ULONG Length,
        PVOID FsInformation,
        PULONG ReturnedLength)
{
  return IopQueryXxxInformation(
           (ULONG_PTR)FileObject,
           FsInformationClass,
           Length,
           0,
           (__int64)FsInformation,
           ReturnedLength,
           0);
}
