/*
 * XREFs of ExpQueryElamCertInfo
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlGetFileSize
 *     IoConvertFileHandleToKernelHandle
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCopyFromUser
 *     SeRegisterElamCertResources
 *     SeValidateFileAsImageType
 *     ZwClose
 *     ZwCreateSection
 *     ZwMapViewOfSection
 *     ZwUnmapViewOfSection
 */

__int64 __fastcall ExpQueryElamCertInfo(void *a1)
{
  void *v1; // r14
  int v2; // edi
  PVOID v3; // rsi
  HANDLE FileHandle; // r15
  LARGE_INTEGER v5; // r12
  PVOID Pool2; // rax
  __int64 v7; // rdx
  PVOID Object; // [rsp+58h] [rbp-70h] BYREF
  LARGE_INTEGER FileSize; // [rsp+60h] [rbp-68h] BYREF
  ULONG_PTR ViewSize; // [rsp+68h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-58h] BYREF
  PVOID BaseAddress; // [rsp+D8h] [rbp+10h] BYREF
  HANDLE SectionHandle; // [rsp+E0h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+E8h] [rbp+20h] BYREF

  Handle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  FileSize.QuadPart = 0LL;
  ViewSize = 0LL;
  SectionHandle = 0LL;
  v1 = 0LL;
  BaseAddress = 0LL;
  v2 = IoConvertFileHandleToKernelHandle(a1, KeGetCurrentThread()->PreviousMode, 1, 0, &Handle);
  if ( v2 >= 0 )
  {
    Object = 0LL;
    FileHandle = Handle;
    v2 = ObReferenceObjectByHandle(Handle, 1u, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
    if ( v2 >= 0 )
    {
      v3 = Object;
      if ( *((_BYTE *)Object + 78) || *((_BYTE *)Object + 75) )
      {
        v2 = -1073741757;
      }
      else
      {
        v2 = FsRtlGetFileSize((PFILE_OBJECT)Object, &FileSize);
        if ( v2 >= 0 )
        {
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          ObjectAttributes.ObjectName = 0LL;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v2 = ZwCreateSection(&SectionHandle, 4u, &ObjectAttributes, 0LL, 2u, 0x8000000u, FileHandle);
          if ( v2 >= 0 )
          {
            v5 = FileSize;
            ViewSize = FileSize.QuadPart;
            v2 = ZwMapViewOfSection(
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
            if ( v2 >= 0 )
            {
              v2 = SeValidateFileAsImageType(0LL, (__int64)BaseAddress, v5.QuadPart);
              if ( v2 >= 0 )
              {
                Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v5.QuadPart, 'MALE');
                v1 = Pool2;
                FileSize.QuadPart = (LONGLONG)Pool2;
                if ( Pool2 )
                {
                  RtlCopyFromUser(Pool2, BaseAddress, v5.QuadPart);
                  v2 = SeValidateFileAsImageType(0LL, (__int64)v1, v5.QuadPart);
                  if ( v2 >= 0 )
                  {
                    v2 = SeRegisterElamCertResources(v1, v7, 1);
                    if ( v2 >= 0 )
                    {
                      v2 = 0;
                    }
                  }
                }
                else
                {
                  v2 = -1073741670;
                }
              }
            }
            else
            {
              BaseAddress = 0LL;
            }
          }
          else
          {
            SectionHandle = 0LL;
          }
        }
      }
    }
    else
    {
      v3 = 0LL;
    }
  }
  else
  {
    v3 = 0LL;
    FileHandle = 0LL;
  }
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 'MALE');
  }
  if ( BaseAddress )
  {
    ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
  }
  if ( SectionHandle )
  {
    ZwClose(SectionHandle);
  }
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v2;
}
