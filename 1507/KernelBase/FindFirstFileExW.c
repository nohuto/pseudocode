/*
 * XREFs of FindFirstFileExW @ 0x1800208F0
 * Callers:
 *     FindFirstFileW @ 0x180020FC0 (FindFirstFileW.c)
 *     FindFirstFileA @ 0x18005C820 (FindFirstFileA.c)
 *     FindFirstFileExA @ 0x1800C1830 (FindFirstFileExA.c)
 * Callees:
 *     BaseFindFirstDevice @ 0x1800060A4 (BaseFindFirstDevice.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BasepInitializeFindFileHandle @ 0x180020F20 (BasepInitializeFindFileHandle.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

HANDLE __stdcall FindFirstFileExW(
        LPCWSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  bool v9; // r12
  PWCH Buffer; // rdx
  USHORT Length; // cx
  PWCH v12; // r13
  USHORT v13; // ax
  unsigned __int64 v14; // rax
  char v15; // di
  ULONG v16; // eax
  NTSTATUS v17; // eax
  int v18; // ebx
  unsigned int v19; // edx
  PWCH v20; // rax
  int v21; // ebx
  char *p_Src; // rdx
  int v23; // edi
  unsigned int v24; // eax
  bool v25; // cc
  unsigned __int64 v26; // rbx
  unsigned int v27; // eax
  unsigned __int64 v28; // rbx
  HANDLE result; // rax
  ULONG IsDosDeviceName_U; // eax
  ULONG v31; // ecx
  ULONG v32; // ecx
  _UNICODE_STRING NtName; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING FileName; // [rsp+70h] [rbp-90h] BYREF
  HANDLE FileHandle; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  const void *v37[2]; // [rsp+98h] [rbp-68h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+A8h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE FileInformation[8]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v42; // [rsp+118h] [rbp+18h]
  __int64 v43; // [rsp+120h] [rbp+20h]
  __int64 v44; // [rsp+128h] [rbp+28h]
  int v45; // [rsp+138h] [rbp+38h]
  int v46; // [rsp+13Ch] [rbp+3Ch]
  int v47; // [rsp+148h] [rbp+48h]
  unsigned int v48; // [rsp+14Ch] [rbp+4Ch]
  int v49; // [rsp+150h] [rbp+50h]
  char Src; // [rsp+154h] [rbp+54h] BYREF
  _BYTE v51[24]; // [rsp+156h] [rbp+56h] BYREF
  char v52; // [rsp+16Eh] [rbp+6Eh] BYREF

  if ( fInfoLevelId >= FindExInfoMaxInfoLevel
    || fSearchOp >= FindExSearchLimitToDevices
    || (dwAdditionalFlags & 0xFFFFFFFC) != 0 )
  {
    v32 = 87;
    if ( fSearchOp == FindExSearchLimitToDevices )
      v32 = 50;
    RtlSetLastWin32Error(v32);
    return (HANDLE)-1LL;
  }
  RtlInitUnicodeString(&DestinationString, lpFileName);
  v9 = DestinationString.Length && DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] == 46;
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpFileName, &NtName, (PCWSTR *)&FileName.Buffer, &RelativeName) )
  {
    RtlSetLastWin32Error(3u);
    return (HANDLE)-1LL;
  }
  Buffer = NtName.Buffer;
  Length = NtName.Length;
  v12 = NtName.Buffer;
  if ( FileName.Buffer )
    v13 = NtName.Length + LOWORD(NtName.Buffer) - LOWORD(FileName.Buffer);
  else
    v13 = 0;
  FileName.Length = v13;
  FileName.MaximumLength = v13;
  if ( !RelativeName.RelativeName.Length || RelativeName.RelativeName.Buffer == FileName.Buffer )
  {
    RelativeName.ContainingDirectory = 0LL;
    if ( !FileName.Buffer )
      goto LABEL_14;
    Length = LOWORD(FileName.Buffer) - LOWORD(NtName.Buffer);
    goto LABEL_13;
  }
  if ( FileName.Buffer )
  {
    NtName.Buffer = RelativeName.RelativeName.Buffer;
    Length = LOWORD(FileName.Buffer) - LOWORD(RelativeName.RelativeName.Buffer);
    Buffer = RelativeName.RelativeName.Buffer;
LABEL_13:
    NtName.MaximumLength = Length;
    NtName.Length = Length;
  }
LABEL_14:
  if ( (Length & 0xFFFEu) < 4 || (v14 = (unsigned __int64)Length >> 1, Buffer[v14 - 2] == 58) || Buffer[v14 - 1] == 92 )
  {
    v15 = 0;
  }
  else
  {
    v15 = 1;
    NtName.Length = Length - 2;
  }
  ObjectAttributes.RootDirectory = RelativeName.ContainingDirectory;
  v16 = 64;
  ObjectAttributes.Length = 48;
  if ( (dwAdditionalFlags & 1) != 0 )
    v16 = 0;
  ObjectAttributes.Attributes = v16;
  ObjectAttributes.ObjectName = &NtName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v17 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
  v18 = v17;
  if ( (v17 == -1073741565 || v17 == -1073741811) && v15 )
  {
    NtName.Length += 2;
    v18 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
    NtName.Length -= 2;
  }
  if ( v18 >= 0 )
  {
    if ( !FileName.Length )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      NtClose(FileHandle);
      v31 = 2;
      goto LABEL_69;
    }
    if ( FileName.Length == 6 && RtlCompareMemory(FileName.Buffer, L"*.*", 6uLL) == 6 )
    {
      FileName.Length = 2;
LABEL_32:
      v21 = NtQueryDirectoryFile(
              FileHandle,
              0LL,
              0LL,
              0LL,
              &IoStatusBlock,
              FileInformation,
              0x268u,
              (FILE_INFORMATION_CLASS)(3 - (fInfoLevelId != FindExInfoStandard)),
              1u,
              &FileName,
              0);
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      if ( v21 < 0 )
      {
        NtClose(FileHandle);
        BaseSetLastNTError(v21);
        return (HANDLE)-1LL;
      }
      p_Src = &v52;
      v23 = v47;
      *(_QWORD *)((char *)lpFindFileData + 4) = v42;
      *(_QWORD *)((char *)lpFindFileData + 12) = v43;
      *(_QWORD *)((char *)lpFindFileData + 20) = v44;
      *((_DWORD *)lpFindFileData + 7) = v46;
      *((_DWORD *)lpFindFileData + 8) = v45;
      v24 = v48;
      v25 = v48 <= 0x206;
      *(_DWORD *)lpFindFileData = v23;
      if ( !v25 )
        v24 = 518;
      v26 = v24;
      if ( fInfoLevelId )
        p_Src = &Src;
      memcpy_0((char *)lpFindFileData + 44, p_Src, v24);
      *((_WORD *)lpFindFileData + (v26 >> 1) + 22) = 0;
      if ( fInfoLevelId )
      {
        *((_WORD *)lpFindFileData + 282) = 0;
      }
      else
      {
        v27 = Src;
        if ( (unsigned int)Src >= 0x18 || (unsigned __int64)Src > 0x1A )
          v27 = 24;
        v28 = v27;
        memcpy_0((char *)lpFindFileData + 564, v51, v27);
        *((_WORD *)lpFindFileData + (v28 >> 1) + 282) = 0;
      }
      if ( (v23 & 0x400) != 0 )
        *((_DWORD *)lpFindFileData + 9) = v49;
      result = (HANDLE)BasepInitializeFindFileHandle(FileHandle, (unsigned int)fInfoLevelId, dwAdditionalFlags);
      if ( result )
        return result;
      NtClose(FileHandle);
      v31 = 8;
LABEL_69:
      RtlSetLastWin32Error(v31);
      return (HANDLE)-1LL;
    }
    v19 = 0;
    v20 = FileName.Buffer;
    if ( (FileName.Length & 0xFFFE) == 0 )
    {
LABEL_31:
      if ( v9 && *(v20 - 1) == 42 )
        *(v20 - 1) = 60;
      goto LABEL_32;
    }
    while ( 1 )
    {
      if ( v19 && *v20 == 46 && *(v20 - 1) == 42 )
        *(v20 - 1) = 60;
      if ( *v20 == 63 )
        break;
      if ( *v20 == 42 )
        goto LABEL_48;
LABEL_30:
      ++v19;
      ++v20;
      if ( v19 >= FileName.Length >> 1 )
        goto LABEL_31;
    }
    *v20 = 62;
LABEL_48:
    if ( v19 && *(v20 - 1) == 46 )
      *(v20 - 1) = 34;
    goto LABEL_30;
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  IsDosDeviceName_U = RtlIsDosDeviceName_U(DestinationString.Buffer);
  if ( IsDosDeviceName_U )
  {
    LOWORD(v37[0]) = IsDosDeviceName_U;
    WORD1(v37[0]) = IsDosDeviceName_U;
    v37[1] = (char *)DestinationString.Buffer + ((unsigned __int64)IsDosDeviceName_U >> 16);
    return (HANDLE)BaseFindFirstDevice(v37, lpFindFileData);
  }
  else
  {
    if ( v18 == -1073741772 || v18 == -1073741788 )
      v18 = -1073741766;
    BaseSetLastNTError(v18);
    return (HANDLE)-1LL;
  }
}
