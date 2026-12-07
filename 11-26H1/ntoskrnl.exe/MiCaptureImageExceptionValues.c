/*
 * XREFs of MiCaptureImageExceptionValues
 * Callers:
 *     MiConstructLoaderEntry
 * Callees:
 *     DbgPrintEx
 *     MiGetExtendedLoaderBitmap
 *     RtlClearAllBits
 *     RtlImageNtHeader
 *     RtlMarkExceptionHandlingPages
 *     RtlSetAllBits
 */

void __fastcall MiCaptureImageExceptionValues(__int64 a1)
{
  void *v1; // rbp
  PIMAGE_NT_HEADERS v3; // r14
  RTL_BITMAP *ExtendedLoaderBitmap; // rax
  unsigned int v5; // esi
  RTL_BITMAP *v6; // rdi
  unsigned int v7; // edx
  unsigned __int64 v8; // r8
  unsigned int Size; // r9d
  PRTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-38h]

  v1 = *(void **)(a1 + 48);
  v3 = RtlImageNtHeader(v1);
  ExtendedLoaderBitmap = (RTL_BITMAP *)MiGetExtendedLoaderBitmap(a1);
  v5 = *(_DWORD *)(a1 + 64) >> 12;
  v6 = ExtendedLoaderBitmap;
  ExtendedLoaderBitmap->SizeOfBitMap = v5;
  ExtendedLoaderBitmap->Buffer = &ExtendedLoaderBitmap[1].SizeOfBitMap;
  RtlClearAllBits(ExtendedLoaderBitmap);
  if ( v3->OptionalHeader.NumberOfRvaAndSizes > 3 )
  {
    v7 = *(_DWORD *)(a1 + 152);
    v8 = (unsigned __int64)v1 + v3->OptionalHeader.DataDirectory[3].VirtualAddress;
    *(_QWORD *)(a1 + 16) = v8;
    Size = v3->OptionalHeader.DataDirectory[3].Size;
    *(_DWORD *)(a1 + 24) = Size;
    if ( (int)RtlMarkExceptionHandlingPages((unsigned __int64)v1, v7, v8, Size, v6) < 0 )
    {
      LODWORD(BitMapHeader) = v5;
      DbgPrintEx(
        0x66u,
        0,
        "Image %wZ has unrecognized unwind information causing a charge of %u pages\n",
        a1 + 88,
        BitMapHeader);
      RtlSetAllBits(v6);
    }
  }
}
