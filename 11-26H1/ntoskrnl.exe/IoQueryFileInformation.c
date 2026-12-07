/*
 * XREFs of IoQueryFileInformation
 * Callers:
 *     <none>
 * Callees:
 *     IopQueryXxxInformation
 */

NTSTATUS __stdcall IoQueryFileInformation(
        PFILE_OBJECT FileObject,
        FILE_INFORMATION_CLASS FileInformationClass,
        ULONG Length,
        PVOID FileInformation,
        PULONG ReturnedLength)
{
  return IopQueryXxxInformation(
           (ULONG_PTR)FileObject,
           FileInformationClass,
           Length,
           0,
           (__int64)FileInformation,
           ReturnedLength,
           1);
}
