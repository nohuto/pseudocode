/*
 * XREFs of ?DxgkpGetFileVersion@@YAJPEAU_UNICODE_STRING@@PEAT_LARGE_INTEGER@@PEAJ@Z
 * Callers:
 *     ?DxgkpPopulateFile@@YAJPEAG0W4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 *     ?GetKmdFileVersion@ADAPTER_RENDER@@QEAAJPEAT_LARGE_INTEGER@@@Z
 *     ?GetUmdFileVersion@ADAPTER_RENDER@@QEAAJPEAT_LARGE_INTEGER@@@Z
 *     DpiFdoValidateKmdAndPnpVersionMatch
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     wcsncmp_0
 */

__int64 __fastcall DxgkpGetFileVersion(struct _UNICODE_STRING *a1, union _LARGE_INTEGER *a2, int *a3)
{
  PVOID v5; // r15
  char v6; // r12
  NTSTATUS v7; // eax
  __int64 v8; // rsi
  const wchar_t *v9; // r9
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  int v13; // eax
  NTSTATUS Resource; // eax
  _DWORD *v15; // rbx
  PULONG CultureNameLength; // [rsp+38h] [rbp-110h]
  __int64 Flags; // [rsp+40h] [rbp-108h]
  __int64 v19; // [rsp+48h] [rbp-100h]
  ULONG_PTR ViewSize; // [rsp+58h] [rbp-F0h] BYREF
  PVOID MappedBase; // [rsp+60h] [rbp-E8h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+68h] [rbp-E0h] BYREF
  HANDLE SectionHandle; // [rsp+70h] [rbp-D8h] BYREF
  HANDLE FileHandle; // [rsp+78h] [rbp-D0h] BYREF
  PVOID Object; // [rsp+80h] [rbp-C8h] BYREF
  PVOID ResourceBuffer[2]; // [rsp+88h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-80h] BYREF
  _KAPC_STATE ApcState; // [rsp+D8h] [rbp-70h] BYREF

  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  IoStatusBlock = 0LL;
  v5 = 0LL;
  SectionHandle = 0LL;
  ViewSize = 0LL;
  SectionOffset.QuadPart = 0LL;
  MappedBase = 0LL;
  v6 = 1;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( a3 )
  {
    *a3 = 0;
  }
  ResourceBuffer[0] = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = a1;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenFile(
         &FileHandle,
         0x1200A9u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_DELETE,
         FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
  v8 = v7;
  if ( a3 )
  {
    *a3 = v7;
  }
  if ( v7 < 0 )
  {
    if ( a3 )
    {
      goto LABEL_21;
    }
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 189;
    v9 = L"Failed ZwOpenFile in DxgkpGetFileVersion (ntStatus = %I64d).";
    goto LABEL_8;
  }
  ObjectAttributes.ObjectName = 0LL;
  v10 = ZwCreateSection(&SectionHandle, 4u, &ObjectAttributes, 0LL, 2u, 0x11000000u, FileHandle);
  v8 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 211;
    v9 = L"Failed to create the section on the opened file in DxgkpGetFileVersion (ntStatus = %I64d).";
LABEL_8:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, v8, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_21;
  }
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(SectionHandle, 4u, 0LL, 0, &Object, 0LL);
  v8 = v11;
  v5 = Object;
  ResourceBuffer[1] = Object;
  if ( v11 < 0 )
  {
    WdLogSingleEntry1(2LL, v11);
    WdLogGlobalForLineNumber = 226;
    v9 = L"Failed to get the section object from the file in DxgkpGetFileVersion (ntStatus = %I64d).";
    goto LABEL_8;
  }
  SectionOffset.QuadPart = 0LL;
  v12 = MmMapViewInSystemSpaceEx(Object, &MappedBase, &ViewSize, &SectionOffset, 1uLL);
  if ( v12 < 0 )
  {
    WdLogSingleEntry1(3LL, v12);
    WdLogGlobalForLineNumber = 246;
    MappedBase = 0LL;
    ViewSize = 0LL;
    SectionOffset.QuadPart = 0LL;
    v6 = 0;
    KeStackAttachProcess(PsInitialSystemProcess, &ApcState);
    LODWORD(v19) = 2;
    LODWORD(Flags) = 0;
    LODWORD(CultureNameLength) = 2;
    v13 = MmMapViewOfSection(
            (__int64)v5,
            (__int64)PsInitialSystemProcess,
            (__int64)&MappedBase,
            0LL,
            0LL,
            (__int64)&SectionOffset,
            (__int64)&ViewSize,
            (__int64)CultureNameLength,
            Flags,
            v19);
    v8 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry1(2LL, v13);
      WdLogGlobalForLineNumber = 274;
      v9 = L"Failed to map the file with MmMapViewOfSection in DxgkpGetFileVersion (ntStatus = %I64d).";
      goto LABEL_8;
    }
  }
  a2->QuadPart = 0LL;
  Resource = LdrResFindResource(MappedBase, (PCWSTR)0x10, (PCWSTR)1, 0LL, ResourceBuffer, &ViewSize, 0LL, 0LL, 0x10u);
  v8 = Resource;
  if ( Resource >= 0 )
  {
    if ( ViewSize >= 0x5C )
    {
      v15 = ResourceBuffer[0];
      if ( !wcsncmp_0((const wchar_t *)ResourceBuffer[0] + 3, L"VS_VERSION_INFO", 0x20uLL) )
      {
        a2->HighPart = v15[12];
        a2->LowPart = v15[13];
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, Resource);
    WdLogGlobalForLineNumber = 307;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the file version resource in DxgkpGetFileVersion (ntStatus = %I64d).",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v8) = 0;
  }
LABEL_21:
  if ( MappedBase )
  {
    if ( v6 )
    {
      MmUnmapViewInSystemSpace(MappedBase);
    }
    else
    {
      MmUnmapViewOfSection((__int64)PsInitialSystemProcess, (__int64)MappedBase);
    }
  }
  if ( !v6 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( SectionHandle )
  {
    ZwClose(SectionHandle);
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v8;
}
