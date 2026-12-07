/*
 * XREFs of GetDeviceObjectPointer
 * Callers:
 *     GetPointerDeviceKey
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GetDeviceObjectPointer(
        UNICODE_STRING *a1,
        __int64 a2,
        __int64 a3,
        HANDLE *a4,
        PVOID *a5,
        PDEVICE_OBJECT *a6)
{
  NTSTATUS v7; // ebx
  NTSTATUS v8; // eax
  _FILE_OBJECT *v9; // rcx
  HANDLE FileHandle; // [rsp+30h] [rbp-49h] BYREF
  PVOID Object; // [rsp+38h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-9h] BYREF
  _DWORD v15[4]; // [rsp+80h] [rbp+7h] BYREF

  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  FileHandle = 0LL;
  v15[1] = 2;
  IoStatusBlock = 0LL;
  v15[2] = 257;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v15[0] = 12;
  ObjectAttributes.SecurityQualityOfService = v15;
  v7 = ZwOpenFile(
         &FileHandle,
         FILE_WRITE_DATA,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_NON_DIRECTORY_FILE);
  if ( v7 >= 0 )
  {
    Object = 0LL;
    v8 = ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
    v9 = (_FILE_OBJECT *)Object;
    v7 = v8;
    if ( v8 < 0 )
    {
      ZwClose(FileHandle);
    }
    else
    {
      *a5 = Object;
      *a6 = IoGetRelatedDeviceObject(v9);
      *a4 = FileHandle;
    }
  }
  return (unsigned int)v7;
}
