/*
 * XREFs of IoCheckLinkShareAccess
 * Callers:
 *     FsRtlpCheckSharingAgainstOplockOwner
 *     IoCheckShareAccess
 *     IoCheckShareAccessEx
 *     RawCreate
 * Callees:
 *     <none>
 */

NTSTATUS IoCheckLinkShareAccess(
        ACCESS_MASK DesiredAccess,
        ULONG DesiredShareAccess,
        PFILE_OBJECT FileObject,
        PSHARE_ACCESS ShareAccess,
        PLINK_SHARE_ACCESS LinkShareAccess,
        ULONG IoShareAccessFlags)
{
  ACCESS_MASK v6; // r10d
  ACCESS_MASK v8; // edi
  ACCESS_MASK v9; // ecx
  BOOLEAN v10; // r9
  ULONG v11; // ebp
  _DWORD *FileObjectExtension; // rax
  bool v13; // al
  __int64 v14; // r8
  __int64 v15; // rax

  v6 = DesiredAccess & 0x21;
  v8 = DesiredAccess & 6;
  v9 = DesiredAccess & 0x10000;
  if ( !ShareAccess
    && ((IoShareAccessFlags & 0xC) != 0xC
     || (IoShareAccessFlags & 0x10) == 0 && (!LinkShareAccess || (IoShareAccessFlags & 0x40) != 0)) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (IoShareAccessFlags & 2) == 0 )
  {
    FileObject->ReadAccess = v6 != 0;
    FileObject->WriteAccess = v8 != 0;
    FileObject->DeleteAccess = v9 != 0;
  }
  if ( !v6 && !v8 && !v9 && (IoShareAccessFlags & 0x20) == 0 )
  {
    return 0;
  }
  v10 = DesiredShareAccess & 1;
  v11 = DesiredShareAccess & 4;
  if ( (IoShareAccessFlags & 0x80000000) != 0 && !v10 )
  {
    v10 = 1;
  }
  if ( (IoShareAccessFlags & 2) == 0 )
  {
    FileObject->SharedRead = v10;
    FileObject->SharedWrite = (DesiredShareAccess & 2) != 0;
    FileObject->SharedDelete = v11 != 0;
  }
  if ( FileObject )
  {
    FileObjectExtension = FileObject->FileObjectExtension;
    if ( FileObjectExtension )
    {
      if ( (*FileObjectExtension & 1) != 0 )
      {
        return 0;
      }
    }
  }
  v13 = 0;
  if ( (IoShareAccessFlags & 4) == 0 )
  {
    v13 = v6 && ShareAccess->SharedRead < ShareAccess->OpenCount || ShareAccess->Readers && !v10;
  }
  if ( (IoShareAccessFlags & 8) == 0 && !v13 )
  {
    v13 = v8 && ShareAccess->SharedWrite < ShareAccess->OpenCount
       || ShareAccess->Writers && (DesiredShareAccess & 2) == 0;
  }
  if ( (IoShareAccessFlags & 0x10) != 0 )
  {
    if ( !v13 )
    {
LABEL_27:
      if ( (IoShareAccessFlags & 1) != 0 )
      {
        ++ShareAccess->OpenCount;
        ShareAccess->Readers += v6 != 0;
        ShareAccess->Writers += v8 != 0;
        ShareAccess->SharedRead += v10;
        ShareAccess->SharedWrite += (DesiredShareAccess & 2) != 0;
        v14 = v9 != 0;
        ShareAccess->Deleters += v14;
        v15 = v11 != 0;
        ShareAccess->SharedDelete += v15;
        if ( LinkShareAccess )
        {
          ++LinkShareAccess->OpenCount;
          if ( (IoShareAccessFlags & 0x80u) == 0 )
          {
            LinkShareAccess->Deleters += v14;
          }
          LinkShareAccess->SharedDelete += v15;
        }
      }
      return 0;
    }
  }
  else if ( !v13 )
  {
    if ( !LinkShareAccess || (IoShareAccessFlags & 0x40) != 0 )
    {
      if ( v9 && ShareAccess->SharedDelete < ShareAccess->OpenCount
        || ShareAccess->Deleters && (DesiredShareAccess & 4) == 0 )
      {
        return STATUS_SHARING_VIOLATION;
      }
    }
    else if ( v9 && LinkShareAccess->SharedDelete < LinkShareAccess->OpenCount
           || LinkShareAccess->Deleters && (DesiredShareAccess & 4) == 0 )
    {
      return STATUS_SHARING_VIOLATION;
    }
    goto LABEL_27;
  }
  return STATUS_SHARING_VIOLATION;
}
