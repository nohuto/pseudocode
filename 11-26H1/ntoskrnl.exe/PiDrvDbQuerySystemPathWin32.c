/*
 * XREFs of PiDrvDbQuerySystemPathWin32
 * Callers:
 *     PiDrvDbResolveFilePathKeyValues
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoQueryFileDosDeviceName
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PiDrvDbFindNode
 *     PiDrvDbGetNodeSystemRoot
 *     RtlAppendUnicodeStringToString
 *     RtlDuplicateUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlpQueryRegistryValues
 *     RtlPrefixUnicodeString
 *     ZwClose
 *     ZwOpenFile
 */

__int64 __fastcall PiDrvDbQuerySystemPathWin32(UNICODE_STRING *String2, PUNICODE_STRING StringOut)
{
  NTSTATUS v4; // eax
  PVOID v5; // r14
  int Node; // ebx
  unsigned __int16 Length; // cx
  wchar_t *v8; // rax
  unsigned __int16 v9; // di
  wchar_t *Buffer; // rdx
  wchar_t *v11; // r8
  unsigned __int16 v12; // cx
  bool v13; // zf
  unsigned __int16 v14; // cx
  unsigned __int64 v15; // rax
  int v16; // eax
  const UNICODE_STRING *v17; // rbx
  ULONG ShareAccess; // [rsp+20h] [rbp-E0h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING v22; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING String2a; // [rsp+58h] [rbp-A8h] BYREF
  PCUNICODE_STRING v24; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING Source; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  int v28[4]; // [rsp+C0h] [rbp-40h] BYREF
  const wchar_t *v29; // [rsp+D0h] [rbp-30h]
  int *v30; // [rsp+D8h] [rbp-28h]
  int v31; // [rsp+E0h] [rbp-20h]
  int v32; // [rsp+170h] [rbp+70h] BYREF
  POBJECT_NAME_INFORMATION ObjectNameInformation; // [rsp+180h] [rbp+80h] BYREF
  HANDLE FileHandle; // [rsp+188h] [rbp+88h] BYREF

  FileHandle = 0LL;
  ObjectNameInformation = 0LL;
  Object = 0LL;
  v32 = 0;
  v24 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  String2a = 0LL;
  DestinationString = 0LL;
  v22 = 0LL;
  Source = 0LL;
  RtlInitUnicodeString(StringOut, 0LL);
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&v22, 0LL);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = String2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenFile(
         &FileHandle,
         0x100080u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT) >= 0 )
  {
    Object = 0LL;
    v4 = ObReferenceObjectByHandle(FileHandle, 0x80u, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
    v5 = Object;
    Node = v4;
    if ( v4 >= 0 )
    {
      Node = IoQueryFileDosDeviceName((PFILE_OBJECT)Object, &ObjectNameInformation);
      if ( Node >= 0 )
      {
        Node = RtlDuplicateUnicodeString(1u, &ObjectNameInformation->Name, StringOut);
      }
    }
    goto LABEL_38;
  }
  v5 = 0LL;
  if ( String2->Length >= 0x16u && RtlPrefixUnicodeString(&PiDrvDbSystemRootNt, String2, 1u) )
  {
    RtlInitUnicodeString(&String2a, L"SYSTEM");
    Length = String2->Length;
    if ( String2->Length > 0x18u )
    {
      v8 = String2->Buffer + 11;
      if ( *v8 == 92 )
      {
        v9 = Length - 22;
        v22.Buffer = v8;
        v22.Length = Length - 22;
        v22.MaximumLength = Length - 20;
        goto LABEL_20;
      }
    }
  }
  else if ( String2->Length > 0x26u
         && RtlPrefixUnicodeString(&PiDrvDbDriverStoreNodesRoot, String2, 1u)
         && (Buffer = String2->Buffer, Buffer[18] == 92) )
  {
    v11 = Buffer + 19;
    v12 = 0;
    v13 = Buffer[19] == 92;
    String2a.Buffer = Buffer + 19;
    if ( !v13 )
    {
      do
      {
        if ( !v11[v12] )
        {
          break;
        }
        ++v12;
      }
      while ( v11[v12] != 92 );
    }
    v14 = 2 * v12;
    v15 = (unsigned __int64)v14 >> 1;
    String2a.Length = v14;
    String2a.MaximumLength = v14;
    if ( Buffer[v15 + 19] == 92 )
    {
      v9 = String2->Length - 2 * (v15 + 19);
      v22.Buffer = &Buffer[v15 + 19];
      v22.Length = v9;
      v22.MaximumLength = v9 + 2;
      goto LABEL_20;
    }
  }
  else
  {
    RtlInitUnicodeString(&String2a, L"SYSTEM");
  }
  v9 = v22.Length;
LABEL_20:
  Node = PiDrvDbFindNode(&String2a, (__int64 *)&Object);
  if ( Node < 0 )
  {
    goto LABEL_38;
  }
  v16 = *((_DWORD *)Object + 16);
  if ( (v16 & 1) != 0 )
  {
    RtlInitUnicodeString(&Source, L"C:\\Windows");
    DestinationString.MaximumLength = v9 + Source.Length + 2;
    DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, DestinationString.MaximumLength, 'grtS');
    if ( !DestinationString.Buffer )
    {
      goto LABEL_23;
    }
    Node = RtlAppendUnicodeStringToString(&DestinationString, &Source);
    if ( Node < 0 )
    {
      goto LABEL_38;
    }
    if ( InitIsWinPEMode )
    {
      memset_0(v28, 0, 0x70uLL);
      v31 = 0x4000000;
      v29 = L"InstRootDrive";
      v28[2] = 292;
      v30 = &v32;
      Node = RtlpQueryRegistryValues(2, (const WCHAR *)L"WinPE", (__int64)v28, 0LL, ShareAccess, 1);
      if ( Node < 0 || (unsigned int)(v32 - 65) > 0x19 )
      {
        Node = 0;
        *DestinationString.Buffer = 88;
      }
      else
      {
        *DestinationString.Buffer = v32;
      }
    }
  }
  else
  {
    if ( (v16 & 8) == 0 )
    {
      Node = -1073741275;
      goto LABEL_38;
    }
    Node = PiDrvDbGetNodeSystemRoot((__int64)Object, &v24);
    if ( Node < 0 )
    {
      goto LABEL_38;
    }
    v17 = v24;
    DestinationString.MaximumLength = v24->Length + v9 + 2;
    DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, DestinationString.MaximumLength, 'grtS');
    if ( !DestinationString.Buffer )
    {
LABEL_23:
      Node = -1073741670;
      goto LABEL_38;
    }
    Node = RtlAppendUnicodeStringToString(&DestinationString, v17);
    if ( Node < 0 )
    {
      goto LABEL_38;
    }
  }
  if ( v9 <= 2u || (Node = RtlAppendUnicodeStringToString(&DestinationString, &v22), Node >= 0) )
  {
    *StringOut = DestinationString;
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
LABEL_38:
  RtlFreeAnsiString(&DestinationString);
  if ( ObjectNameInformation )
  {
    ExFreePoolWithTag(ObjectNameInformation, 0);
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)Node;
}
