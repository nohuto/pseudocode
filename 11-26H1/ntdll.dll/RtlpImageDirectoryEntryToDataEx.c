/*
 * XREFs of RtlpImageDirectoryEntryToDataEx
 * Callers:
 *     RtlComputeImportTableHash
 * Callees:
 *     RtlImageNtHeaderEx
 */

NTSTATUS __fastcall RtlpImageDirectoryEntryToDataEx(
        unsigned __int64 BaseOfImage,
        char a2,
        unsigned __int16 a3,
        unsigned int *a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int64 v6; // rbp
  char v8; // di
  unsigned __int64 v9; // rbx
  char v10; // cl
  NTSTATUS result; // eax
  PIMAGE_NT_HEADERS v12; // rdx
  unsigned __int16 Magic; // ax
  __int64 VirtualAddress; // r8
  __int64 v15; // r10
  unsigned int v16; // r11d
  unsigned int *v17; // r8
  unsigned int j; // edx
  __int64 v19; // r9
  char *v20; // rdx
  unsigned int NumberOfSections; // r11d
  unsigned int *v22; // r10
  unsigned int i; // edx
  __int64 v24; // r9
  char *v25; // rdx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+60h] [rbp+8h] BYREF

  v5 = a5;
  v6 = a3;
  v8 = a2;
  v9 = BaseOfImage;
  OutHeaders = 0LL;
  *a5 = 0LL;
  if ( (BaseOfImage & 3) != 0 )
  {
    v10 = 0;
    if ( (v9 & 1) == 0 )
    {
      v10 = a2;
    }
    v9 &= 0xFFFFFFFFFFFFFFFCuLL;
    v8 = v10;
  }
  result = RtlImageNtHeaderEx(1u, (PVOID)v9, 0LL, &OutHeaders);
  v12 = OutHeaders;
  if ( !OutHeaders )
  {
    return result;
  }
  Magic = OutHeaders->OptionalHeader.Magic;
  if ( Magic != 267 )
  {
    if ( Magic != 523 || (unsigned int)v6 >= OutHeaders->OptionalHeader.NumberOfRvaAndSizes )
    {
      return STATUS_INVALID_PARAMETER;
    }
    VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[v6].VirtualAddress;
    if ( (_DWORD)VirtualAddress )
    {
      *a4 = OutHeaders->OptionalHeader.DataDirectory[v6].Size;
      if ( !v8 && (unsigned int)VirtualAddress >= v12->OptionalHeader.SizeOfHeaders )
      {
        NumberOfSections = v12->FileHeader.NumberOfSections;
        v22 = (unsigned int *)((char *)&v12->OptionalHeader.Magic + v12->FileHeader.SizeOfOptionalHeader);
        for ( i = 0; i < NumberOfSections; ++i )
        {
          v24 = v22[3];
          if ( (unsigned int)VirtualAddress >= (unsigned int)v24
            && (unsigned int)VirtualAddress < (unsigned int)v24 + v22[4] )
          {
            v25 = (char *)(v9 + v22[5] - v24);
            *v5 = &v25[VirtualAddress];
            if ( !&v25[VirtualAddress] )
            {
              return STATUS_INVALID_PARAMETER;
            }
            return 0;
          }
          v22 += 10;
        }
LABEL_24:
        *v5 = 0LL;
        return STATUS_INVALID_PARAMETER;
      }
      *v5 = v9 + VirtualAddress;
      return 0;
    }
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( (unsigned int)v6 >= HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v15 = *((unsigned int *)&OutHeaders->OptionalHeader.SizeOfHeapCommit + 2 * v6);
  if ( !(_DWORD)v15 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  *a4 = *((_DWORD *)&OutHeaders->OptionalHeader.SizeOfHeapCommit + 2 * v6 + 1);
  if ( !v8 && (unsigned int)v15 >= v12->OptionalHeader.SizeOfHeaders )
  {
    v16 = v12->FileHeader.NumberOfSections;
    v17 = (unsigned int *)((char *)&v12->OptionalHeader.Magic + v12->FileHeader.SizeOfOptionalHeader);
    for ( j = 0; j < v16; ++j )
    {
      v19 = v17[3];
      if ( (unsigned int)v15 >= (unsigned int)v19 && (unsigned int)v15 < (unsigned int)v19 + v17[4] )
      {
        v20 = (char *)(v9 + v17[5] - v19);
        *v5 = &v20[v15];
        if ( !&v20[v15] )
        {
          return STATUS_INVALID_PARAMETER;
        }
        return 0;
      }
      v17 += 10;
    }
    goto LABEL_24;
  }
  *v5 = v9 + v15;
  return 0;
}
