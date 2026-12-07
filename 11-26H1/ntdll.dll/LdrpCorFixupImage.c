/*
 * XREFs of LdrpCorFixupImage
 * Callers:
 *     LdrpCompleteMapModule
 *     LdrpInitializeProcess
 * Callees:
 *     memmove
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 *     ZwProtectVirtualMemory
 */

NTSTATUS __fastcall LdrpCorFixupImage(PVOID BaseOfImage)
{
  PIMAGE_NT_HEADERS v1; // rdi
  _BYTE *v2; // rax
  __int64 v3; // rsi
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  unsigned int SizeOfHeapReserve_high; // eax
  __m128i v7; // xmm1
  __m128i v8; // xmm2
  unsigned __int16 Machine; // ax
  PVOID BaseOfImagea; // [rsp+60h] [rbp+30h] BYREF
  ULONG NewProtection; // [rsp+68h] [rbp+38h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+70h] [rbp+40h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp+48h] BYREF

  BaseOfImagea = BaseOfImage;
  NewProtection = 0;
  RegionSize = 0LL;
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, &OutHeaders);
  v1 = OutHeaders;
  v2 = RtlImageDirectoryEntryToData(BaseOfImagea, 1u, 0xEu, (PULONG)&OutHeaders);
  if ( v1->OptionalHeader.Magic != 267 || v1->FileHeader.Machine != 332 || (v2[16] & 2) != 0 )
  {
    Machine = v1->FileHeader.Machine;
    if ( Machine < SharedUserData.ImageNumberLow || Machine > SharedUserData.ImageNumberHigh )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
    else
    {
      return 0;
    }
  }
  v3 = (__int64)&v1->OptionalHeader + 40 * v1->FileHeader.NumberOfSections + v1->FileHeader.SizeOfOptionalHeader;
  RegionSize = 4096LL;
  if ( (unsigned __int64)(v3 - (_QWORD)BaseOfImagea + 16) > 0x1000 )
  {
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  result = ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseOfImagea, &RegionSize, 4u, &NewProtection);
  v5 = result;
  if ( result >= 0 )
  {
    memmove(
      v1->OptionalHeader.DataDirectory,
      &v1->OptionalHeader.SizeOfHeapCommit,
      v3 - (_QWORD)&v1->OptionalHeader.SizeOfHeapCommit);
    SizeOfHeapReserve_high = HIDWORD(v1->OptionalHeader.SizeOfHeapReserve);
    v7 = _mm_loadl_epi64((const __m128i *)&v1->OptionalHeader.SizeOfStackCommit);
    v8 = _mm_loadl_epi64((const __m128i *)&v1->OptionalHeader.SizeOfStackReserve);
    v1->FileHeader.SizeOfOptionalHeader += 16;
    v1->OptionalHeader.NumberOfRvaAndSizes = SizeOfHeapReserve_high;
    v1->OptionalHeader.LoaderFlags = v1->OptionalHeader.SizeOfHeapReserve;
    v1->OptionalHeader.ImageBase = HIDWORD(v1->OptionalHeader.ImageBase);
    *(__m128i *)&v1->OptionalHeader.SizeOfHeapReserve = _mm_unpacklo_epi32(v7, (__m128i)0LL);
    v1->OptionalHeader.Magic = 523;
    *(__m128i *)&v1->OptionalHeader.SizeOfStackReserve = _mm_unpacklo_epi32(v8, (__m128i)0LL);
    ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseOfImagea, &RegionSize, NewProtection, &NewProtection);
    return v5;
  }
  return result;
}
