/*
 * XREFs of ??0FileObj@Gre@@QEAA@PEBG_N@Z
 * Callers:
 *     ?bCreateSection@@YAHPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     ?bMapFileRetainHandle@@YAHPEBGPEAUFILEVIEW@@KW4GreFileKind@@@Z
 *     ?PffDuplicateFileHandle@@YAJPEAVPFF@@PEAU_EPROCESS@@1PEAPEAX@Z
 * Callees:
 *     <none>
 */

PHANDLE __fastcall Gre::FileObj::FileObj(PHANDLE FileHandle, const unsigned __int16 *a2, char a3)
{
  BOOLEAN v5; // si
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp+7h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp+17h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp+27h] BYREF

  *FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  v5 = IoSetThreadHardErrorMode(0);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a3 )
  {
    IoCreateFile(
      FileHandle,
      0x12019Fu,
      &ObjectAttributes,
      &IoStatusBlock,
      0LL,
      0x80u,
      FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
      FILE_OPEN_IF,
      FILE_SYNCHRONOUS_IO_ALERT,
      0LL,
      0,
      CreateFileTypeNone,
      0LL,
      0x301u);
  }
  else
  {
    IoCreateFile(
      FileHandle,
      FILE_GENERIC_READ,
      &ObjectAttributes,
      &IoStatusBlock,
      0LL,
      0x80u,
      FILE_SHARE_READ|FILE_SHARE_DELETE,
      FILE_OPEN,
      FILE_SYNCHRONOUS_IO_ALERT,
      0LL,
      0,
      CreateFileTypeNone,
      0LL,
      0x301u);
  }
  IoSetThreadHardErrorMode(v5);
  return FileHandle;
}
