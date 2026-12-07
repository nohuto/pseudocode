/*
 * XREFs of IoCheckFileObjectOpenedAsCopyDestination
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN IoCheckFileObjectOpenedAsCopyDestination(PFILE_OBJECT FileObject)
{
  _DWORD *FileObjectExtension; // rax

  FileObjectExtension = FileObject->FileObjectExtension;
  return FileObjectExtension && (*FileObjectExtension & 0x40) != 0;
}
