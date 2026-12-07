/*
 * XREFs of FsRtlIsSystemPagingFile
 * Callers:
 *     <none>
 * Callees:
 *     MmIsFileObjectAPagingFile
 */

LOGICAL FsRtlIsSystemPagingFile(PFILE_OBJECT FileObject)
{
  return MmIsFileObjectAPagingFile((unsigned __int64)FileObject);
}
