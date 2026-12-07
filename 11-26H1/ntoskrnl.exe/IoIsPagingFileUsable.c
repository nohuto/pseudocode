/*
 * XREFs of IoIsPagingFileUsable
 * Callers:
 *     MiCreatePagingFile
 * Callees:
 *     FsRtlIssueFileNotificationFsctl
 *     IoGetRelatedDeviceObject
 *     IopQueryXxxInformation
 *     PiPagePathSetState
 */

__int64 __fastcall IoIsPagingFileUsable(PFILE_OBJECT FileObject)
{
  unsigned __int64 DeviceType; // rcx
  __int64 v3; // rax
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  DeviceType = IoGetRelatedDeviceObject(FileObject)->DeviceType;
  if ( (unsigned int)DeviceType > 0x36 )
  {
    return 3221225807LL;
  }
  v3 = 0x60000000100100LL;
  if ( !_bittest64(&v3, DeviceType) )
  {
    return 3221225807LL;
  }
  result = IopQueryXxxInformation((ULONG_PTR)FileObject, 4, 8u, 0, (__int64)&v8, &v7, 0);
  if ( (int)result >= 0 )
  {
    if ( (v8 & 0x400000000LL) != 0 )
    {
      return 3221225828LL;
    }
    else
    {
      result = PiPagePathSetState(FileObject, 1);
      v6 = result;
      if ( (int)result >= 0 )
      {
        FsRtlIssueFileNotificationFsctl(FileObject, v5, (__int128 *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE);
        return v6;
      }
    }
  }
  return result;
}
