/*
 * XREFs of ExpQueryCodeIntegrityCertificateInfo
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     FsRtlGetFileSize
 *     IoConvertFileHandleToKernelHandle
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     SeValidateFileAsImageType
 *     ZwClose
 *     ZwCreateSection
 *     ZwMapViewOfSection
 *     ZwUnmapViewOfSection
 */

__int64 __fastcall ExpQueryCodeIntegrityCertificateInfo(void *a1, int a2)
{
  PVOID v2; // rdi
  HANDLE FileHandle; // rsi
  unsigned int v4; // r15d
  int v5; // ebx
  __int64 QuadPart; // r12
  HANDLE Handle; // [rsp+50h] [rbp-19h] BYREF
  PVOID Object; // [rsp+58h] [rbp-11h] BYREF
  LARGE_INTEGER FileSize; // [rsp+60h] [rbp-9h] BYREF
  ULONG_PTR ViewSize; // [rsp+68h] [rbp-1h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  PVOID BaseAddress; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE SectionHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  FileSize.QuadPart = 0LL;
  ViewSize = 0LL;
  v2 = 0LL;
  Handle = 0LL;
  FileHandle = 0LL;
  SectionHandle = 0LL;
  BaseAddress = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v4 = 2;
    }
    else
    {
      if ( a2 != 2 )
      {
        v5 = -1073741811;
        goto LABEL_8;
      }
      v4 = 3;
    }
  }
  else
  {
    v4 = 1;
  }
  v5 = IoConvertFileHandleToKernelHandle(a1, KeGetCurrentThread()->PreviousMode, 1, 0, &Handle);
  if ( v5 >= 0 )
  {
    FileHandle = Handle;
    Object = 0LL;
    v5 = ObReferenceObjectByHandle(Handle, 1u, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
    if ( v5 >= 0 )
    {
      v2 = Object;
      if ( *((_BYTE *)Object + 78) || *((_BYTE *)Object + 75) )
      {
        v5 = -1073741757;
      }
      else
      {
        v5 = FsRtlGetFileSize((PFILE_OBJECT)Object, &FileSize);
        if ( v5 >= 0 )
        {
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          ObjectAttributes.ObjectName = 0LL;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v5 = ZwCreateSection(&SectionHandle, 4u, &ObjectAttributes, 0LL, 2u, 0x8000000u, FileHandle);
          if ( v5 >= 0 )
          {
            QuadPart = FileSize.QuadPart;
            ViewSize = FileSize.QuadPart;
            v5 = ZwMapViewOfSection(
                   SectionHandle,
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   &BaseAddress,
                   0LL,
                   0LL,
                   0LL,
                   &ViewSize,
                   ViewShare,
                   0,
                   2u);
            if ( v5 < 0 )
            {
              BaseAddress = 0LL;
              goto LABEL_10;
            }
            v5 = SeValidateFileAsImageType(v4, (__int64)BaseAddress, QuadPart);
          }
          else
          {
            SectionHandle = 0LL;
          }
        }
      }
    }
  }
LABEL_8:
  if ( BaseAddress )
  {
    ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
  }
LABEL_10:
  if ( SectionHandle )
  {
    ZwClose(SectionHandle);
  }
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v5;
}
