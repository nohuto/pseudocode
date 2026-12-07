/*
 * XREFs of IoCheckFileObjectOpenedAsCopySource
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN IoCheckFileObjectOpenedAsCopySource(PFILE_OBJECT FileObject)
{
  _DWORD *FileObjectExtension; // rax

  FileObjectExtension = FileObject->FileObjectExtension;
  return FileObjectExtension && (*FileObjectExtension & 0x20) != 0;
}
