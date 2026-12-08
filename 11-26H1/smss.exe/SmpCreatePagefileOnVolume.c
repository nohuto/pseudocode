/*
 * XREFs of SmpCreatePagefileOnVolume
 * Callers:
 *     SmpCreatePagefileFromDescriptor
 * Callees:
 *     SmpCheckHybridPriority
 *     SmpCreatePagingFile
 *     SmpDeletePagingFile
 *     SmpGetPagingFileSize
 *     SmpLogFailure
 *     SmpTrimPagingFileExtents
 */

__int64 __fastcall SmpCreatePagefileOnVolume(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  bool v4; // r14
  bool v5; // zf
  int PagingFileSize; // eax
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // rdx
  int v18; // edx
  __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  int PagingFile; // r8d
  unsigned __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  int v29; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  int v32; // [rsp+B0h] [rbp+40h] BYREF
  HANDLE FileHandle; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v34; // [rsp+C8h] [rbp+58h] BYREF

  v3 = 0LL;
  v4 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  v5 = (*(_BYTE *)(a1 + 92) & 4) == 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  v32 = 0;
  IoStatusBlock = 0LL;
  v34 = 0LL;
  if ( !v5 )
  {
    *(_WORD *)(*(_QWORD *)(a1 + 24) + 8LL) = *(_WORD *)(a2 + 28);
  }
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)(a1 + 16);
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
    PagingFileSize = SmpGetPagingFileSize(FileHandle, a1 + 16, &v34);
    v3 = v34;
    if ( PagingFileSize >= 0 )
    {
      v4 = v34 != 0;
    }
    SmpTrimPagingFileExtents(FileHandle, (_UNICODE_STRING *)(a1 + 16));
    NtClose(FileHandle);
  }
  v10 = *(_QWORD *)(a2 + 32) + v3;
  v11 = *(_QWORD *)(a2 + 40);
  if ( v10 <= v11 )
  {
    v11 = v10;
  }
  else
  {
    v10 = *(_QWORD *)(a2 + 40);
  }
  v5 = (*(_BYTE *)(a1 + 92) & 2) == 0;
  v12 = *(_QWORD *)(a1 + 56);
  v13 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 72) = v12;
  *(_QWORD *)(a1 + 80) = v13;
  if ( !v5 )
  {
    v14 = *(_QWORD *)(a2 + 40) >> 3;
    v15 = v11 >> 2;
    v16 = v14;
    if ( SmpMemorySize >= v11 >> 2 )
    {
      v15 = SmpMemorySize;
    }
    v17 = v11 >> 1;
    if ( v15 <= v17 )
    {
      v17 = v15;
    }
    if ( v17 <= v14 )
    {
      v16 = v17;
    }
    if ( v12 <= v16 )
    {
      goto LABEL_34;
    }
    if ( !a3 )
    {
      v18 = 2184;
LABEL_20:
      SmpLogFailure("SmpCreatePagefileOnVolume", v18, -1073741697);
      return 3221225599LL;
    }
    if ( (*(_BYTE *)(a1 + 92) & 8) != 0 )
    {
      v20 = v10 >> 5;
      if ( v10 >> 5 > 0x40000000 )
      {
        v20 = 0x40000000LL;
      }
      v21 = v10 - v20;
      if ( v12 <= v10 - v20 || v12 == *(_QWORD *)(a1 + 48) )
      {
        v22 = v10 - v20;
        if ( v14 >= v21 )
        {
          v22 = *(_QWORD *)(a2 + 40) >> 3;
        }
        v14 = v22;
        if ( v12 <= v21 )
        {
          goto LABEL_34;
        }
        v16 = v21;
      }
    }
    v23 = *(_QWORD *)(a1 + 48);
    if ( v12 <= v23 || (*(_QWORD *)(a1 + 72) = v23, v23 > v16) )
    {
      *(_QWORD *)(a1 + 72) = v16;
    }
LABEL_34:
    if ( v13 > v14 )
    {
      *(_QWORD *)(a1 + 80) = v14;
    }
    goto LABEL_41;
  }
  if ( v12 > v11 )
  {
    if ( !a3 )
    {
      return 3221225599LL;
    }
    *(_QWORD *)(a1 + 72) = v10;
  }
  v24 = *(_QWORD *)(a2 + 40);
  if ( v13 > v24 )
  {
    *(_QWORD *)(a1 + 80) = v24;
  }
LABEL_41:
  *(_DWORD *)(a1 + 88) = 0;
  if ( (*(_BYTE *)(a2 + 16) & 4) != 0 )
  {
    *(_DWORD *)(a1 + 88) = 0x40000000;
  }
  if ( (*(_BYTE *)(a2 + 16) & 8) != 0
    && SmpCheckHybridPriority(*(_DWORD *)(a2 + 20), &v32, 0LL) >= 0
    && (v32 & 0xFFFFFFF0) == 0 )
  {
    *(_DWORD *)(a1 + 88) |= (v32 | 0x10) << 26;
  }
  if ( (*(_BYTE *)(a2 + 16) & 0x40) != 0 )
  {
    *(_DWORD *)(a1 + 88) |= 0x1000000u;
  }
  while ( 1 )
  {
    PagingFile = SmpCreatePagingFile(
                   (UNICODE_STRING *)(a1 + 16),
                   *(LARGE_INTEGER *)(a1 + 72),
                   *(LARGE_INTEGER *)(a1 + 80),
                   *(_DWORD *)(a1 + 88));
    if ( PagingFile >= 0 )
    {
      break;
    }
    if ( !a3 )
    {
      goto LABEL_61;
    }
    v26 = *(_QWORD *)(a1 + 72);
    if ( v26 <= 0x1000000 )
    {
      goto LABEL_61;
    }
    v27 = 0x1000000LL;
    if ( v26 >> 4 > 0x1000000 )
    {
      v27 = v26 >> 4;
    }
    v28 = v26 - v27;
    *(_QWORD *)(a1 + 72) = v28;
    if ( v28 < 0x1000000 )
    {
      *(_QWORD *)(a1 + 72) = 0x1000000LL;
    }
  }
  *(_DWORD *)(a1 + 92) |= 1u;
  v29 = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 16) = v29 | 0x10;
  if ( (*(_DWORD *)(a1 + 88) & 0x40000000) != 0 )
  {
    *(_DWORD *)(a2 + 16) = v29 | 0x30;
  }
  if ( (*(_BYTE *)(a1 + 92) & 2) != 0 )
  {
    ++SmpNumberOfManagedPagefilesCreated;
  }
  ++SmpNumberOfPagefilesCreated;
LABEL_61:
  if ( (*(_BYTE *)(a1 + 92) & 1) == 0 )
  {
    if ( v4 && (int)SmpDeletePagingFile((const UNICODE_STRING *)(a1 + 16)) >= 0 )
    {
      *(_QWORD *)(a2 + 32) = v10;
    }
    v18 = 2387;
    goto LABEL_20;
  }
  return (unsigned int)PagingFile;
}
