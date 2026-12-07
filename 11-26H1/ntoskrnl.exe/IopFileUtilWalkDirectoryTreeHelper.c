/*
 * XREFs of IopFileUtilWalkDirectoryTreeHelper
 * Callers:
 *     IopFileUtilWalkDirectoryTreeBottomUp
 *     IopFileUtilWalkDirectoryTreeTopDown
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenFile
 *     ZwQueryDirectoryFile
 *     ZwWaitForSingleObject
 */

__int64 __fastcall IopFileUtilWalkDirectoryTreeHelper(
        UNICODE_STRING *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        unsigned int *FileInformation,
        int a6,
        __int64 a7)
{
  UNICODE_STRING *v8; // rsi
  int Status; // ebx
  BOOLEAN v10; // al
  int v11; // r14d
  unsigned int *v12; // rdi
  NTSTATUS v13; // eax
  unsigned __int64 v14; // rcx
  __int16 v15; // ax
  __int64 v16; // r12
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v18; // rsi
  UNICODE_STRING *v19; // r13
  __int64 v20; // r8
  char v21; // r15
  UNICODE_STRING **v22; // rax
  __int64 v23; // rax
  int v25; // [rsp+68h] [rbp-61h]
  int v26; // [rsp+6Ch] [rbp-5Dh]
  HANDLE FileHandle; // [rsp+70h] [rbp-59h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-31h] BYREF
  __int16 v32; // [rsp+120h] [rbp+57h]
  int v34; // [rsp+140h] [rbp+77h]

  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  FileHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  v8 = a1;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Status = ZwOpenFile(
             &FileHandle,
             0x100001u,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ,
             (a2 & 0x10) != 0 ? 16385 : 2113537);
  if ( Status >= 0 )
  {
    v10 = 1;
    v34 = a2 & 2;
    v25 = a2 & 4;
    v26 = a2 & 8;
    v11 = a2 & 1;
LABEL_3:
    v12 = FileInformation;
    v13 = ZwQueryDirectoryFile(
            FileHandle,
            0LL,
            0LL,
            0LL,
            &IoStatusBlock,
            FileInformation,
            0x3FEu,
            FileBothDirectoryInformation,
            0,
            0LL,
            v10);
    Status = v13;
    if ( v13 >= 0 )
    {
      if ( v13 != STATUS_PENDING
        || (ZwWaitForSingleObject(FileHandle, 1u, 0LL), Status = IoStatusBlock.Status, IoStatusBlock.Status >= 0) )
      {
        while ( 1 )
        {
          v14 = (unsigned __int64)v12[15] >> 1;
          v15 = *((_WORD *)v12 + v14 + 47);
          *((_WORD *)v12 + v14 + 47) = 0;
          v32 = v15;
          RtlInitUnicodeString(&DestinationString, (PCWSTR)v12 + 47);
          v16 = (unsigned __int16)(v8->Length + DestinationString.Length + 2);
          Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, v16 + 38, 'uFoI');
          v18 = Pool2;
          if ( !Pool2 )
          {
            Status = -1073741670;
            goto LABEL_28;
          }
          v19 = Pool2 + 1;
          Pool2[1].MaximumLength = v16;
          Pool2[1].Length = 0;
          Pool2[1].Buffer = &Pool2[2].Length;
          RtlCopyUnicodeString(Pool2 + 1, a1);
          RtlAppendUnicodeToString(v19, L"\\");
          RtlAppendUnicodeStringToString(v19, &DestinationString);
          v20 = v12[14];
          if ( (v20 & 0x10) == 0 )
          {
            break;
          }
          if ( !wcsicmp((const wchar_t *)v12 + 47, L".") || (v21 = 0, !wcsicmp((const wchar_t *)v12 + 47, L"..")) )
          {
            v21 = 1;
          }
          if ( v34 )
          {
            if ( v25 && v21 )
            {
              goto LABEL_21;
            }
            Status = guard_dispatch_icall_no_overrides((__int64)v19, &DestinationString, v12[14], a4);
          }
          if ( v21 || !v26 )
          {
            goto LABEL_21;
          }
          v22 = *(UNICODE_STRING ***)(a7 + 8);
          if ( *v22 != (UNICODE_STRING *)a7 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)&v18->Length = a7;
          v18->Buffer = (wchar_t *)v22;
          *v22 = v18;
          *(_QWORD *)(a7 + 8) = v18;
LABEL_22:
          if ( Status < 0 )
          {
            goto LABEL_28;
          }
          v8 = a1;
          *((_WORD *)v12 + ((unsigned __int64)v12[15] >> 1) + 47) = v32;
          v23 = *v12;
          if ( !(_DWORD)v23 )
          {
            v10 = 0;
            goto LABEL_3;
          }
          v12 = (unsigned int *)((char *)v12 + v23);
        }
        if ( v11 )
        {
          Status = guard_dispatch_icall_no_overrides((__int64)v19, &DestinationString, v20, a4);
        }
LABEL_21:
        ExFreePoolWithTag(v18, 0);
        goto LABEL_22;
      }
    }
LABEL_28:
    ZwClose(FileHandle);
    if ( Status == -2147483642 )
    {
      return 0;
    }
  }
  return (unsigned int)Status;
}
