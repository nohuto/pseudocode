/*
 * XREFs of SmpCreateWorkingSetSwapPagingFile
 * Callers:
 *     SmpCreatePagingFiles
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 *     SmpCheckHybridPriority
 *     SmpLogFailure
 *     SmpParseCommandLine
 *     SmpParseSwapOrPageFileArguments
 *     SmpTrimPagingFileExtents
 *     SmpUpdatePagingFileSizes
 */

__int64 __fastcall SmpCreateWorkingSetSwapPagingFile(__int64 *a1)
{
  int v2; // ebx
  int v3; // edx
  WCHAR v4; // cx
  WCHAR v5; // ax
  __int64 v6; // rdx
  bool v7; // zf
  __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r10
  ULONG v13; // ebx
  NTSTATUS v14; // eax
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Value; // [rsp+34h] [rbp-CCh] BYREF
  ULONG v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+3Ch] [rbp-C4h] BYREF
  LARGE_INTEGER v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21[2]; // [rsp+48h] [rbp-B8h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v23; // [rsp+5Ch] [rbp-A4h] BYREF
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING FileName; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER MaxiumSize; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER InitialSize; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING ValueName; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING v29; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+C0h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp+0h] BYREF
  __int128 KeyValueInformation; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v35[8]; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v36; // [rsp+128h] [rbp+28h]
  int v37; // [rsp+12Ch] [rbp+2Ch] BYREF
  wchar_t pszDest[264]; // [rsp+330h] [rbp+230h] BYREF

  *(_QWORD *)&ValueName.Length = 2097182LL;
  Value = 0;
  v18 = 0;
  InitialSize.QuadPart = 0LL;
  MaxiumSize.QuadPart = 0LL;
  ValueName.Buffer = L"SwapfileControl";
  FileHandle = 0LL;
  v29.Buffer = L"SwapFile";
  *(_QWORD *)&v29.Length = 1179664LL;
  v16 = 0;
  DestinationString = 0LL;
  v19 = 0;
  FileName = 0LL;
  ResultLength = 0;
  memset(&ObjectAttributes, 0, 44);
  HIDWORD(v21[0]) = 0;
  v23 = 0;
  IoStatusBlock = 0LL;
  UnicodeString = 0LL;
  KeyValueInformation = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !SmpClientSku )
  {
    v2 = -1073741637;
    goto LABEL_46;
  }
  if ( NtQueryValueKey(
         SmpMmKey,
         &ValueName,
         KeyValuePartialInformationAlign64,
         &KeyValueInformation,
         0x10u,
         &ResultLength) >= 0
    && (_DWORD)KeyValueInformation == 4
    && *(_QWORD *)((char *)&KeyValueInformation + 4) == 4LL )
  {
LABEL_6:
    v2 = -1073741710;
    goto LABEL_46;
  }
  if ( NtQueryValueKey(SmpMmKey, &v29, KeyValuePartialInformation, v35, 0x210u, &v23) < 0 || v36 > 0x204 )
  {
    if ( !SmpMaxSwapFileSize )
    {
      goto LABEL_6;
    }
    if ( !SmpOsVolumeDescriptor )
    {
      v2 = -1073741275;
      goto LABEL_46;
    }
    v2 = RtlStringCbPrintfW(
           pszDest,
           0x208uLL,
           L"\\??\\%c:\\%s",
           *(unsigned __int16 *)(SmpOsVolumeDescriptor + 28),
           L"swapfile.sys");
    if ( v2 < 0 )
    {
      goto LABEL_46;
    }
    RtlInitUnicodeString(&FileName, pszDest);
    v8 = SmpOsVolumeDescriptor;
    v9 = SmpMaxSwapFileSize;
    v10 = (-(__int64)((*(_DWORD *)(SmpOsVolumeDescriptor + 16) & 0x20) != 0) & 0xFFFFFFFFF1000000uLL) + 0x10000000;
    v20.QuadPart = v10;
    if ( SmpMaxSwapFileSize == -1 )
    {
      v9 = (unsigned __int64)(3 * SmpMemorySize) >> 1;
      v11 = v9;
    }
    else
    {
      v11 = SmpMaxSwapFileSize;
      if ( v10 >= SmpMaxSwapFileSize )
      {
        v10 = SmpMaxSwapFileSize;
        v20.QuadPart = SmpMaxSwapFileSize;
        v12 = SmpMaxSwapFileSize;
LABEL_29:
        if ( v11 >= *(_QWORD *)(SmpOsVolumeDescriptor + 40) / 0xAuLL )
        {
          v9 = *(_QWORD *)(SmpOsVolumeDescriptor + 40) / 0xAuLL;
          v11 = v9;
        }
        if ( v11 <= v12 )
        {
          v9 = v10;
        }
        v21[0] = v9;
LABEL_34:
        SmpUpdatePagingFileSizes((__int64 *)&v20, v21);
        ObjectAttributes.ObjectName = &FileName;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtOpenFile(
               &FileHandle,
               0xC0100000,
               &ObjectAttributes,
               &IoStatusBlock,
               FILE_SHARE_READ|FILE_SHARE_WRITE,
               FILE_NO_INTERMEDIATE_BUFFERING|FILE_SYNCHRONOUS_IO_NONALERT) >= 0 )
        {
          SmpTrimPagingFileExtents(FileHandle, (__int64)&FileName);
          NtClose(FileHandle);
        }
        v13 = 0x80000000;
        if ( (*(_BYTE *)(v8 + 16) & 8) != 0
          && SmpCheckHybridPriority(*(_DWORD *)(v8 + 20), &v16, &v19) >= 0
          && v19
          && (v16 & 0xFFFFFFF0) == 0 )
        {
          v13 = (v16 | 0xFFFFFFE0) << 26;
        }
        InitialSize = v20;
        MaxiumSize = (LARGE_INTEGER)v21[0];
        v14 = NtCreatePagingFile(&FileName, &InitialSize, &MaxiumSize, v13);
        v2 = v14;
        if ( v14 < 0 )
        {
          SmpLogFailure("SmpCreateWorkingSetSwapPagingFile", 1994, v14);
        }
        else
        {
          SmpWsSwapPagefileCreated = 1;
          *a1 = v8;
        }
        goto LABEL_46;
      }
    }
    v12 = v10;
    goto LABEL_29;
  }
  LOWORD(v21[0]) = v36;
  WORD1(v21[0]) = v36;
  v21[1] = (__int64)&v37;
  v2 = SmpParseCommandLine((__int64)v21, 0LL, &DestinationString, 0LL, &UnicodeString);
  if ( v2 >= 0 )
  {
    FileName = DestinationString;
    v2 = SmpParseSwapOrPageFileArguments(&UnicodeString, &Value, &v18);
    RtlFreeUnicodeString(&UnicodeString);
    if ( v2 >= 0 )
    {
      if ( !Value || !v18 )
      {
        goto LABEL_6;
      }
      v3 = 0;
      v20.QuadPart = (unsigned __int64)Value << 20;
      v4 = 63;
      v21[0] = (unsigned __int64)v18 << 20;
      if ( FileName.Length )
      {
        do
        {
          if ( FileName.Buffer[v3] == 58 )
          {
            break;
          }
          v4 = FileName.Buffer[v3++];
        }
        while ( FileName.Length != v3 );
        if ( FileName.Length != v3 )
        {
          v5 = RtlUpcaseUnicodeChar(v4);
          v6 = SmpVolumeDescriptorList;
          while ( (__int64 *)v6 != &SmpVolumeDescriptorList )
          {
            v7 = *(_WORD *)(v6 + 28) == v5;
            v8 = v6;
            v6 = *(_QWORD *)v6;
            if ( v7 )
            {
              goto LABEL_34;
            }
          }
        }
      }
      v2 = -1073741772;
    }
  }
LABEL_46:
  RtlFreeUnicodeString(&DestinationString);
  return (unsigned int)v2;
}
