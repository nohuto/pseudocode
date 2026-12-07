/*
 * XREFs of ApiSetpLoadSchemaImage
 * Callers:
 *     ApiSetLoadSchemaEx
 * Callees:
 *     ZwClose
 *     ZwCreateSection
 *     ZwMapViewOfSection
 *     ZwOpenFile
 */

__int64 __fastcall ApiSetpLoadSchemaImage(__int64 a1, UNICODE_STRING *a2, PVOID *a3, ULONG_PTR *a4)
{
  NTSTATUS v6; // ebx
  HANDLE SectionHandle; // [rsp+50h] [rbp-49h] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES v10; // [rsp+60h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-9h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp+27h] BYREF
  PVOID BaseAddress; // [rsp+100h] [rbp+67h] BYREF
  ULONG_PTR ViewSize; // [rsp+108h] [rbp+6Fh] BYREF

  ObjectAttributes.ObjectName = a2;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  BaseAddress = 0LL;
  ViewSize = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  FileHandle = (HANDLE)-1LL;
  SectionHandle = (HANDLE)-1LL;
  ObjectAttributes.RootDirectory = 0LL;
  memset(&v10, 0, 44);
  IoStatusBlock = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwOpenFile(&FileHandle, GENERIC_READ, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ, 0);
  if ( v6 >= 0 )
  {
    v10.Length = 48;
    v10.RootDirectory = 0LL;
    v10.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    v10.ObjectName = 0LL;
    *(_OWORD *)&v10.SecurityDescriptor = 0LL;
    v6 = ZwCreateSection(&SectionHandle, 4u, &v10, 0LL, 2u, 0x8000000u, FileHandle);
    if ( v6 >= 0 )
    {
      BaseAddress = 0LL;
      ViewSize = 0LL;
      v6 = ZwMapViewOfSection(
             SectionHandle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &BaseAddress,
             0LL,
             0LL,
             0LL,
             &ViewSize,
             ViewUnmap,
             0,
             2u);
      if ( v6 >= 0 )
      {
        *a3 = BaseAddress;
        *a4 = ViewSize;
      }
    }
  }
  if ( SectionHandle != (HANDLE)-1LL )
  {
    ZwClose(SectionHandle);
  }
  if ( FileHandle != (HANDLE)-1LL )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v6;
}
