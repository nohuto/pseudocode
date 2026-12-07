/*
 * XREFs of LdrpGetImageSize
 * Callers:
 *     LdrpAccessResourceData
 * Callees:
 *     LdrpGetFileSizeFromLoadAsDataTable
 *     RtlImageNtHeaderEx
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall LdrpGetImageSize(__int64 a1, __int64 *a2)
{
  void *v4; // rsi
  __int64 v5; // rdx
  NTSTATUS v6; // ebx
  __int64 SizeOfImage; // rax
  unsigned __int16 Magic; // cx
  __int128 MemoryInformation; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]
  __int128 v12; // [rsp+50h] [rbp-28h]
  PIMAGE_NT_HEADERS v13; // [rsp+80h] [rbp+8h] BYREF

  v4 = (void *)(a1 & 0xFFFFFFFFFFFFFFFCuLL);
  v13 = 0LL;
  RtlImageNtHeaderEx(1u, (PVOID)(a1 & 0xFFFFFFFFFFFFFFFCuLL), 0LL, &v13);
  if ( !v13 )
  {
    goto LABEL_10;
  }
  v6 = 0;
  if ( (a1 & 1) == 0 )
  {
    Magic = v13->OptionalHeader.Magic;
    if ( Magic == 267 || Magic == 523 )
    {
      SizeOfImage = v13->OptionalHeader.SizeOfImage;
      goto LABEL_6;
    }
LABEL_10:
    v6 = STATUS_INVALID_IMAGE_FORMAT;
    SizeOfImage = 0LL;
    goto LABEL_6;
  }
  SizeOfImage = LdrpGetFileSizeFromLoadAsDataTable(a1, v5);
  if ( !SizeOfImage )
  {
    MemoryInformation = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v6 = ZwQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           v4,
           MemoryRegionInformation,
           &MemoryInformation,
           0x30uLL,
           0LL);
    if ( v6 < 0 )
    {
      v6 = STATUS_INVALID_VIEW_SIZE;
      SizeOfImage = 0LL;
    }
    else
    {
      SizeOfImage = v11;
    }
  }
LABEL_6:
  *a2 = SizeOfImage;
  return (unsigned int)v6;
}
