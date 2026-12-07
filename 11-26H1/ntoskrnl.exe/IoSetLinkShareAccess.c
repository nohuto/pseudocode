/*
 * XREFs of IoSetLinkShareAccess
 * Callers:
 *     IoSetShareAccess
 *     IoSetShareAccessEx
 *     RawCreate
 * Callees:
 *     <none>
 */

void IoSetLinkShareAccess(
        ACCESS_MASK DesiredAccess,
        ULONG DesiredShareAccess,
        PFILE_OBJECT FileObject,
        PSHARE_ACCESS ShareAccess,
        PLINK_SHARE_ACCESS LinkShareAccess,
        ULONG IoShareAccessFlags)
{
  ACCESS_MASK v6; // r10d
  char v7; // bl
  ACCESS_MASK v8; // r11d
  ACCESS_MASK v9; // ecx
  _DWORD *FileObjectExtension; // rax
  bool v11; // dl
  ULONG SharedDelete; // eax

  v6 = DesiredAccess & 0x21;
  v7 = DesiredShareAccess;
  v8 = DesiredAccess & 6;
  FileObject->ReadAccess = v6 != 0;
  v9 = DesiredAccess & 0x10000;
  FileObject->WriteAccess = v8 != 0;
  FileObject->DeleteAccess = v9 != 0;
  FileObjectExtension = FileObject->FileObjectExtension;
  v11 = !FileObjectExtension || (*FileObjectExtension & 1) == 0;
  if ( v6 || v8 || v9 )
  {
    FileObject->SharedRead = v7 & 1;
    FileObject->SharedWrite = (v7 & 2) != 0;
    FileObject->SharedDelete = (v7 & 4) != 0;
    if ( (IoShareAccessFlags & 0x80000000) != 0 && (v7 & 1) == 0 )
    {
      FileObject->SharedRead = 1;
    }
    if ( v11 )
    {
      ShareAccess->OpenCount = 1;
      ShareAccess->Readers = FileObject->ReadAccess;
      ShareAccess->Writers = FileObject->WriteAccess;
      ShareAccess->Deleters = FileObject->DeleteAccess;
      ShareAccess->SharedRead = FileObject->SharedRead;
      ShareAccess->SharedWrite = FileObject->SharedWrite;
      SharedDelete = FileObject->SharedDelete;
    }
    else
    {
      SharedDelete = 0;
      *(_QWORD *)&ShareAccess->OpenCount = 0LL;
      *(_QWORD *)&ShareAccess->Writers = 0LL;
      *(_QWORD *)&ShareAccess->SharedRead = 0LL;
    }
    ShareAccess->SharedDelete = SharedDelete;
    if ( LinkShareAccess && v11 )
    {
      ++LinkShareAccess->OpenCount;
      if ( (IoShareAccessFlags & 0x80u) == 0 )
      {
        LinkShareAccess->Deleters += FileObject->DeleteAccess;
      }
      LinkShareAccess->SharedDelete += FileObject->SharedDelete;
    }
  }
  else
  {
    *(_QWORD *)&ShareAccess->OpenCount = 0LL;
    *(_QWORD *)&ShareAccess->Writers = 0LL;
    *(_QWORD *)&ShareAccess->SharedRead = 0LL;
    ShareAccess->SharedDelete = 0;
  }
}
