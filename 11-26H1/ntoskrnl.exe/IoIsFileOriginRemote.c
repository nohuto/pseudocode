/*
 * XREFs of IoIsFileOriginRemote
 * Callers:
 *     FsRtlpOplockTryPrepForAckTimeout
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IoIsFileOriginRemote(PFILE_OBJECT FileObject)
{
  return (FileObject->Flags & 0x1000000) != 0;
}
