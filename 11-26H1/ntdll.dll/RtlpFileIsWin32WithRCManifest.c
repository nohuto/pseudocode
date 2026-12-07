/*
 * XREFs of RtlpFileIsWin32WithRCManifest
 * Callers:
 *     RtlGetFileMUIPath
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpSearchResourceSection_U
 *     NtClose
 *     NtCreateSection
 *     NtUnmapViewOfSection
 *     RtlFreeHeap_0
 *     RtlImageNtHeaderEx
 *     RtlInitUnicodeStringEx
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlReleaseRelativeName
 *     ZwCreateFile
 *     ZwMapViewOfSection
 */

char __fastcall RtlpFileIsWin32WithRCManifest(PCWSTR SourceString)
{
  char v1; // di
  char v2; // r14
  PVOID v3; // rbx
  unsigned __int64 ContainingDirectory; // rdx
  NTSTATUS v5; // esi
  NTSTATUS v6; // ebx
  unsigned __int64 v7; // rbx
  int v8; // eax
  PVOID BaseOfImage; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+68h] [rbp-98h] BYREF
  HANDLE SectionHandle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE FileHandle; // [rsp+78h] [rbp-88h] BYREF
  PVOID BaseAddress[2]; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR ViewSize; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v17; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v18; // [rsp+B0h] [rbp-50h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+B8h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v22[3]; // [rsp+118h] [rbp+18h] BYREF

  v1 = 0;
  ViewSize = 0LL;
  FileHandle = 0LL;
  SectionHandle = 0LL;
  v2 = 0;
  BaseOfImage = 0LL;
  v18 = 0LL;
  SectionOffset.QuadPart = 0LL;
  *(_OWORD *)BaseAddress = 0LL;
  v17 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  DestinationString = 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, SourceString) >= 0
    && (int)RtlpDosPathNameToRelativeNtPathName(
              2,
              (__m128i *)&DestinationString,
              0LL,
              (unsigned __int16 *)BaseAddress,
              0LL,
              0LL,
              (__int64)&RelativeName) >= 0 )
  {
    v3 = BaseAddress[1];
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = (unsigned __int64)RelativeName.ContainingDirectory;
      LOWORD(BaseAddress[0]) = RelativeName.RelativeName.Length;
      *(_DWORD *)((char *)BaseAddress + 2) = *(_DWORD *)&RelativeName.RelativeName.MaximumLength;
      HIWORD(BaseAddress[0]) = *(&RelativeName.RelativeName.MaximumLength + 2);
      BaseAddress[1] = RelativeName.RelativeName.Buffer;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.RootDirectory = (HANDLE)(ContainingDirectory & -(__int64)(v3 != 0LL));
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = ZwCreateFile(
           &FileHandle,
           0x80100080,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0,
           FILE_SHARE_READ|FILE_SHARE_DELETE,
           FILE_OPEN,
           0,
           0LL,
           0);
    if ( v3 )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v3);
    }
    if ( v5 >= 0 )
    {
      v2 = 1;
      if ( NtCreateSection(&SectionHandle, 0xF0005u, 0LL, 0LL, 2u, 0x8000000u, FileHandle) >= 0 )
      {
        SectionOffset.QuadPart = 0LL;
        ViewSize = 0LL;
        BaseOfImage = 0LL;
        v6 = ZwMapViewOfSection(
               SectionHandle,
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               &BaseOfImage,
               0LL,
               0LL,
               &SectionOffset,
               &ViewSize,
               ViewShare,
               0,
               8u);
        NtClose(SectionHandle);
        if ( v6 >= 0 )
        {
          *(_QWORD *)&DestinationString.Length = 0LL;
          RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, (PIMAGE_NT_HEADERS *)&DestinationString);
          if ( *(_QWORD *)&DestinationString.Length )
          {
            v22[0] = L"MUI";
            v22[1] = 1LL;
            v7 = (unsigned __int64)BaseOfImage | 1;
            v22[2] = 0LL;
            LdrpSearchResourceSection_U(
              (void *)((unsigned __int64)BaseOfImage | 1),
              (__int64)v22,
              3u,
              0x30u,
              (__int64)&v17);
            if ( v8 >= 0
              && (int)LdrpAccessResourceDataNoMultipleLanguage(v7, v17, (unsigned __int64 *)&v18, &DestinationString) >= 0
              && *v18 == -20054323 )
            {
              v1 = 1;
            }
          }
        }
      }
    }
  }
  if ( BaseOfImage )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseOfImage);
  }
  if ( v2 )
  {
    NtClose(FileHandle);
  }
  return v1;
}
