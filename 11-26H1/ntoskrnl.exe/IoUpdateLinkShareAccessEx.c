/*
 * XREFs of IoUpdateLinkShareAccessEx
 * Callers:
 *     IoUpdateLinkShareAccess
 *     IoUpdateShareAccess
 * Callees:
 *     <none>
 */

void IoUpdateLinkShareAccessEx(
        PFILE_OBJECT FileObject,
        PSHARE_ACCESS ShareAccess,
        PLINK_SHARE_ACCESS LinkShareAccess,
        ULONG IoShareAccessFlags)
{
  _DWORD *FileObjectExtension; // rax
  char v5; // al
  bool v6; // zf

  FileObjectExtension = FileObject->FileObjectExtension;
  if ( !FileObjectExtension || (v6 = (*FileObjectExtension & 1) == 0, v5 = 0, v6) )
  {
    v5 = 1;
  }
  if ( FileObject->ReadAccess || FileObject->WriteAccess || FileObject->DeleteAccess )
  {
    if ( v5 )
    {
      ++ShareAccess->OpenCount;
      ShareAccess->Readers += FileObject->ReadAccess;
      ShareAccess->Writers += FileObject->WriteAccess;
      ShareAccess->SharedRead += FileObject->SharedRead;
      ShareAccess->SharedWrite += FileObject->SharedWrite;
      ShareAccess->Deleters += FileObject->DeleteAccess;
      ShareAccess->SharedDelete += FileObject->SharedDelete;
      if ( LinkShareAccess )
      {
        ++LinkShareAccess->OpenCount;
        if ( (IoShareAccessFlags & 0x80u) == 0 )
        {
          LinkShareAccess->Deleters += FileObject->DeleteAccess;
        }
        LinkShareAccess->SharedDelete += FileObject->SharedDelete;
      }
    }
  }
}
