/*
 * XREFs of LdrpResGetMappingSize
 * Callers:
 *     LdrpResSearchResourceMappedFile
 *     LdrResGetRCConfig
 *     LdrResSearchResource
 * Callees:
 *     LdrpKrnGetDataTableEntry
 *     RtlImageNtHeaderEx
 *     ZwQueryVirtualMemory
 */

void LdrpResGetMappingSize(PVOID BaseAddress, PSIZE_T Size, ULONG Flags, BOOLEAN GetFileSizeFromLoadAsDataTable)
{
  __int16 v4; // bx
  ULONG_PTR v7; // r14
  NTSTATUS v8; // eax
  unsigned __int16 Magic; // dx
  ULONG_PTR SizeOfImage; // rdi
  ULONG_PTR v11; // rbx
  __int64 *DataTableEntry; // rax
  NTSTATUS v13; // eax
  __int128 MemoryInformation; // [rsp+40h] [rbp-68h] BYREF
  __int128 v15; // [rsp+50h] [rbp-58h]
  __int128 v16; // [rsp+60h] [rbp-48h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+B0h] [rbp+8h] BYREF

  v4 = Flags;
  OutHeaders = 0LL;
  MemoryInformation = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( !BaseAddress || !Size )
  {
    return;
  }
  v7 = 0LL;
  if ( (Flags & 0x80000) != 0 )
  {
    v11 = *Size;
    goto LABEL_15;
  }
  if ( (Flags & 0x20000) != 0 )
  {
    v7 = *Size;
  }
  *Size = 0LL;
  v8 = RtlImageNtHeaderEx(1u, (PVOID)((unsigned __int64)BaseAddress & 0xFFFFFFFFFFFFFFFCuLL), 0LL, &OutHeaders);
  if ( v8 >= 0 )
  {
    Magic = OutHeaders->OptionalHeader.Magic;
    if ( Magic == 267 || Magic == 523 )
    {
      SizeOfImage = OutHeaders->OptionalHeader.SizeOfImage;
    }
    else
    {
      SizeOfImage = 0LL;
      v8 = STATUS_INVALID_IMAGE_FORMAT;
    }
    if ( v8 >= 0 )
    {
      if ( (v4 & 0x100) != 0 && ((unsigned __int8)BaseAddress & 1) == 0 && SizeOfImage )
      {
        v11 = SizeOfImage;
LABEL_15:
        if ( !v7 || v7 >= v11 )
        {
          *Size = v11;
        }
        return;
      }
      v11 = 0LL;
      DataTableEntry = LdrpKrnGetDataTableEntry((unsigned __int64)BaseAddress);
      if ( DataTableEntry )
      {
        v11 = *((unsigned int *)DataTableEntry + 16);
      }
      if ( v11 )
      {
        v13 = 0;
      }
      else
      {
        v13 = ZwQueryVirtualMemory(
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                (PVOID)((unsigned __int64)BaseAddress & 0xFFFFFFFFFFFFFFFCuLL),
                (MEMORY_INFORMATION_CLASS)3,
                &MemoryInformation,
                0x30uLL,
                0LL);
        if ( v13 >= 0 )
        {
          v11 = v15;
        }
      }
      if ( !v11 && SizeOfImage )
      {
        v11 = SizeOfImage;
        v13 = 0;
      }
      if ( v13 >= 0 )
      {
        goto LABEL_15;
      }
    }
  }
}
