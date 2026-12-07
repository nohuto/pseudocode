/*
 * XREFs of LdrRelocateImageWithBias
 * Callers:
 *     LdrpProtectAndRelocateImage
 * Callees:
 *     LdrProcessRelocationBlockLongLong
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall LdrRelocateImageWithBias(PVOID BaseOfImage)
{
  PIMAGE_NT_HEADERS v2; // rbx
  unsigned __int64 ImageBase_high; // rsi
  unsigned __int16 *v4; // rax
  ULONG v5; // edi
  unsigned int v6; // r8d
  PIMAGE_NT_HEADERS v8; // [rsp+60h] [rbp+18h] BYREF
  ULONG Size; // [rsp+68h] [rbp+20h] BYREF

  Size = 0;
  v8 = 0LL;
  if ( RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, &v8) < 0 )
  {
    return 3221225595LL;
  }
  v2 = v8;
  if ( v8->OptionalHeader.Magic == 267 )
  {
    ImageBase_high = HIDWORD(v8->OptionalHeader.ImageBase);
    goto LABEL_5;
  }
  if ( v8->OptionalHeader.Magic != 523 )
  {
    return 3221225595LL;
  }
  ImageBase_high = v8->OptionalHeader.ImageBase;
LABEL_5:
  v4 = (unsigned __int16 *)RtlImageDirectoryEntryToData(BaseOfImage, 1u, 5u, &Size);
  if ( !v4 )
  {
    return (v2->FileHeader.Characteristics & 1) != 0 ? 0xC0000018 : 0;
  }
  v5 = Size;
  if ( !Size )
  {
    return (v2->FileHeader.Characteristics & 1) != 0 ? 0xC0000018 : 0;
  }
  while ( v5 )
  {
    v6 = *((_DWORD *)v4 + 1);
    v5 -= v6;
    v4 = LdrProcessRelocationBlockLongLong(
           v2->FileHeader.Machine,
           (__int64)BaseOfImage + *(unsigned int *)v4,
           (v6 - 8) >> 1,
           v4 + 4,
           (__int64)BaseOfImage - ImageBase_high);
    if ( !v4 )
    {
      return 3221225595LL;
    }
  }
  return 0LL;
}
