/*
 * XREFs of LdrpResGetMappingSize
 * Callers:
 *     LdrpResSearchResourceMappedFile
 *     LdrpSearchResourceSection_U
 *     LdrResGetRCConfig
 *     LdrResSearchResource
 * Callees:
 *     LdrpGetFileSizeFromLoadAsDataTable
 *     LdrpTraceLoadMUIDll
 *     RtlGetCurrentServiceSessionId
 *     RtlImageNtHeaderEx
 *     ZwQueryVirtualMemory
 */

void LdrpResGetMappingSize(PVOID BaseAddress, PSIZE_T Size, ULONG Flags, BOOLEAN GetFileSizeFromLoadAsDataTable)
{
  _BYTE *v7; // r15
  _BYTE *v8; // rcx
  unsigned __int8 *v9; // r14
  ULONG_PTR v10; // rax
  bool v11; // bl
  NTSTATUS v12; // eax
  __int64 v13; // rdx
  ULONG_PTR SizeOfImage; // rsi
  ULONG_PTR FileSizeFromLoadAsDataTable; // rbx
  NTSTATUS v16; // edi
  unsigned __int8 *v17; // rcx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+38h] [rbp-90h] BYREF
  ULONG_PTR v19; // [rsp+40h] [rbp-88h]
  _QWORD v20[2]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v21[2]; // [rsp+58h] [rbp-70h] BYREF
  __int128 MemoryInformation; // [rsp+68h] [rbp-60h] BYREF
  __int128 v23; // [rsp+78h] [rbp-50h]
  __int128 v24; // [rsp+88h] [rbp-40h]
  ULONG_PTR v25; // [rsp+D0h] [rbp+8h]

  OutHeaders = 0LL;
  MemoryInformation = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v20[0] = 3670070LL;
  v20[1] = L"LdrpResGetMappingSize Enter";
  v21[0] = 3538996LL;
  v21[1] = L"LdrpResGetMappingSize Exit";
  v7 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v8 & 1) != 0 )
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v17 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v17 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v20, *v17);
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( !BaseAddress || !Size )
  {
    return;
  }
  v10 = 0LL;
  v25 = 0LL;
  if ( (Flags & 0x80000) != 0 )
  {
    FileSizeFromLoadAsDataTable = *Size;
    goto LABEL_33;
  }
  if ( (Flags & 0x20000) != 0 )
  {
    v25 = *Size;
  }
  *Size = 0LL;
  v11 = 0;
  if ( (Flags & 0x100) != 0 )
  {
    v11 = ((unsigned __int8)BaseAddress & 1) == 0;
  }
  v12 = RtlImageNtHeaderEx(1u, (PVOID)((unsigned __int64)BaseAddress & 0xFFFFFFFFFFFFFFFCuLL), 0LL, &OutHeaders);
  if ( v12 >= 0 )
  {
    v13 = 267LL;
    if ( OutHeaders->OptionalHeader.Magic == 267 || (v13 = 523LL, OutHeaders->OptionalHeader.Magic == 523) )
    {
      SizeOfImage = OutHeaders->OptionalHeader.SizeOfImage;
      v19 = SizeOfImage;
    }
    else
    {
      SizeOfImage = 0LL;
      v19 = 0LL;
      v12 = STATUS_INVALID_IMAGE_FORMAT;
    }
    if ( v12 >= 0 )
    {
      if ( NtCurrentPeb()->ImageBaseAddress == BaseAddress && v11 && SizeOfImage )
      {
        FileSizeFromLoadAsDataTable = SizeOfImage;
      }
      else
      {
        FileSizeFromLoadAsDataTable = 0LL;
        if ( !GetFileSizeFromLoadAsDataTable )
        {
          FileSizeFromLoadAsDataTable = LdrpGetFileSizeFromLoadAsDataTable((__int64)BaseAddress, v13);
        }
        if ( FileSizeFromLoadAsDataTable )
        {
          v16 = 0;
        }
        else
        {
          v16 = ZwQueryVirtualMemory(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  (PVOID)((unsigned __int64)BaseAddress & 0xFFFFFFFFFFFFFFFCuLL),
                  MemoryRegionInformation,
                  &MemoryInformation,
                  0x30uLL,
                  0LL);
          if ( v16 >= 0 )
          {
            FileSizeFromLoadAsDataTable = v23;
          }
        }
        if ( !FileSizeFromLoadAsDataTable && SizeOfImage )
        {
          FileSizeFromLoadAsDataTable = SizeOfImage;
          v16 = 0;
        }
        if ( v16 < 0 )
        {
          goto LABEL_26;
        }
      }
      v10 = v25;
LABEL_33:
      if ( !v10 || v10 >= FileSizeFromLoadAsDataTable )
      {
        *Size = FileSizeFromLoadAsDataTable;
      }
LABEL_26:
      if ( RtlGetCurrentServiceSessionId() )
      {
        v7 = (char *)NtCurrentPeb()->SharedData + 555;
      }
      if ( (*v7 & 1) != 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
        }
        LdrpTraceLoadMUIDll((unsigned __int16 *)v21, *v9);
      }
    }
  }
}
