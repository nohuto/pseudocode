/*
 * XREFs of PsCanonicalizeSystemDllBackingFile
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     MmChangeSectionBackingFile
 *     MmGetFileObjectForSection
 *     ObCloseHandle
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PspReferenceSystemDll
 *     ZwOpenFile
 */

__int64 PsCanonicalizeSystemDllBackingFile()
{
  int v0; // ebx
  ULONG_PTR v1; // rax
  ULONG_PTR v2; // rsi
  __int64 **FileObjectForSection; // r14
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  PVOID Object; // [rsp+90h] [rbp+20h] BYREF
  HANDLE FileHandle; // [rsp+98h] [rbp+28h] BYREF

  ObjectAttributes.RootDirectory = 0LL;
  FileHandle = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)PspNativeSystemDllPath;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  IoStatusBlock = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = ZwOpenFile(&FileHandle, 0x100020u, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ|FILE_SHARE_DELETE, 0);
  if ( v0 >= 0 )
  {
    Object = 0LL;
    v0 = ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
    if ( v0 >= 0 )
    {
      v1 = PspReferenceSystemDll((__int64)*PspSystemDlls[0]);
      v2 = v1;
      if ( v1 )
      {
        FileObjectForSection = (__int64 **)MmGetFileObjectForSection(v1);
        v0 = MmChangeSectionBackingFile(FileObjectForSection, (__int64 **)Object, 2);
        ObFastDereferenceObject(*(signed __int64 **)PspSystemDlls[0], v2, 0x64537350u);
        if ( FileObjectForSection )
        {
          ObfDereferenceObject(FileObjectForSection);
        }
      }
      else
      {
        v0 = -1073741823;
      }
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
  if ( FileHandle )
  {
    ObCloseHandle(FileHandle, 0);
  }
  return (unsigned int)v0;
}
