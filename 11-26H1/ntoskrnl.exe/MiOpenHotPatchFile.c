/*
 * XREFs of MiOpenHotPatchFile
 * Callers:
 *     MiApplyImageHotPatchRequest
 *     MiCreatePatchSectionRequest
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     IoCreateFileEx
 *     MiCreateSystemSection
 *     MiMapImageInSystemSpace
 *     MiModeCopyExceptionFilterEx
 *     MiRemoveFromSystemSpace
 *     MiSectionControlArea
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     PsGetSessionIdEx
 *     RtlFindHotPatchBase
 *     RtlFindHotPatchInformation
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall MiOpenHotPatchFile(
        UNICODE_STRING *a1,
        __int64 a2,
        __int64 a3,
        HANDLE *a4,
        PVOID *a5,
        _OWORD *a6,
        __int64 a7,
        int *a8)
{
  char v9; // r12
  int v10; // esi
  __int64 v11; // rdx
  int SystemSection; // ebx
  __int64 v13; // r9
  int v14; // ebx
  unsigned int v15; // esi
  int v16; // r15d
  int SessionId; // eax
  unsigned __int64 v18; // rax
  ULONG64 v19; // rsi
  PIMAGE_NT_HEADERS v20; // rbx
  unsigned __int16 Machine; // ax
  unsigned int *HotPatchInformation; // rax
  char *HotPatchBase; // rax
  _DWORD *v24; // r10
  __int64 v25; // r11
  ULONG CreateOptions; // [rsp+40h] [rbp-F8h]
  int EaBuffer; // [rsp+48h] [rbp-F0h]
  HANDLE FileHandle; // [rsp+88h] [rbp-B0h] BYREF
  PVOID BaseOfImage[2]; // [rsp+90h] [rbp-A8h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+A0h] [rbp-98h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-90h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-40h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp-38h] BYREF
  PVOID Object; // [rsp+140h] [rbp+8h] BYREF

  v9 = a3;
  v10 = a2;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  IoStatusBlock = 0LL;
  BaseOfImage[1] = 0LL;
  OutHeaders = 0LL;
  Object = 0LL;
  FileHandle = 0LL;
  BaseOfImage[0] = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  memset(&DriverContext, 0, sizeof(DriverContext));
  DriverContext.Size = 40;
  v34 = HalSystemVectorDispatchEntry(a1, a2, a3, a4);
  SystemSection = IoCreateFileEx(
                    &FileHandle,
                    FILE_EXECUTE,
                    &ObjectAttributes,
                    &IoStatusBlock,
                    0LL,
                    0x80u,
                    FILE_SHARE_READ|FILE_SHARE_DELETE,
                    FILE_OPEN,
                    FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
                    0LL,
                    0,
                    CreateFileTypeNone,
                    0LL,
                    0,
                    &DriverContext);
  if ( SystemSection >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( v10 )
    {
      v14 = 2;
      v15 = 285212672;
      v16 = 0;
      SessionId = -1;
    }
    else
    {
      v14 = 16;
      v15 = 0x1000000;
      v16 = 1;
      SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
    }
    SystemSection = MiCreateSystemSection(
                      (__int64 *)&Object,
                      v11,
                      (__int64)&ObjectAttributes,
                      v13,
                      v14,
                      v15,
                      0,
                      (ULONG_PTR)FileHandle,
                      CreateOptions,
                      EaBuffer,
                      SessionId,
                      v16,
                      v9);
    if ( SystemSection >= 0 )
    {
      v18 = MiSectionControlArea((__int64)Object);
      SystemSection = MiMapImageInSystemSpace(v18, 1, (__int64)BaseOfImage);
      if ( SystemSection >= 0 )
      {
        v19 = (unsigned __int64)LODWORD(BaseOfImage[1]) << 12;
        SystemSection = RtlImageNtHeaderEx(0, BaseOfImage[0], v19, &OutHeaders);
        if ( SystemSection >= 0 )
        {
          v20 = OutHeaders;
          if ( &OutHeaders->OptionalHeader < (_IMAGE_OPTIONAL_HEADER64 *)OutHeaders
            || &OutHeaders->OptionalHeader > (_IMAGE_OPTIONAL_HEADER64 *)((char *)BaseOfImage[0] + v19) )
          {
            SystemSection = -1073741701;
          }
          else
          {
            if ( v19 >= 0xFFFFFFFF )
            {
              SystemSection = -1073739516;
              goto LABEL_28;
            }
            Machine = OutHeaders->FileHeader.Machine;
            if ( Machine != 0x8664 && Machine != 332 && Machine != 0xAA64 )
            {
              SystemSection = -1073741701;
              goto LABEL_28;
            }
            HotPatchInformation = (unsigned int *)RtlFindHotPatchInformation((char *)BaseOfImage[0], a8);
            if ( !HotPatchInformation )
            {
              SystemSection = -1073741701;
              goto LABEL_28;
            }
            if ( a7 )
            {
              HotPatchBase = RtlFindHotPatchBase(HotPatchInformation, 0);
              if ( !HotPatchBase )
              {
                SystemSection = -1073741701;
                goto LABEL_28;
              }
              *v24 = *((_DWORD *)HotPatchBase + 3);
              v24[1] = *((_DWORD *)HotPatchBase + 2);
              v24[3] = v20->OptionalHeader.CheckSum;
              v24[4] = v20->FileHeader.TimeDateStamp;
              v24[6] = *(_DWORD *)(v25 + 8);
            }
            *a4 = FileHandle;
            FileHandle = 0LL;
            if ( a5 )
            {
              *a5 = Object;
              Object = 0LL;
            }
            if ( a6 )
            {
              *a6 = *(_OWORD *)BaseOfImage;
              BaseOfImage[0] = 0LL;
            }
            SystemSection = 0;
          }
        }
      }
    }
  }
LABEL_28:
  if ( BaseOfImage[0] )
  {
    MiRemoveFromSystemSpace((ULONG_PTR)BaseOfImage[0]);
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'pHmM');
  }
  if ( FileHandle )
  {
    ObCloseHandle(FileHandle, 0);
  }
  return (unsigned int)SystemSection;
}
