/*
 * XREFs of MiCaptureImageOptionalHeader
 * Callers:
 *     MiGetSystemAddressForImage
 *     MiVerifyImageHeader
 * Callees:
 *     memmove
 *     memset_0
 */

void *__fastcall MiCaptureImageOptionalHeader(__int64 a1, PIMAGE_NT_HEADERS a2)
{
  unsigned __int16 Magic; // r8
  int v5; // ecx
  unsigned __int64 SizeOfStackCommit; // rdx
  __int64 v7; // rax
  unsigned int v8; // eax
  void *result; // rax

  Magic = a2->OptionalHeader.Magic;
  *(_WORD *)(a1 + 48) = Magic;
  *(_DWORD *)(a1 + 8) = a2->OptionalHeader.FileAlignment;
  *(_DWORD *)(a1 + 12) = a2->OptionalHeader.SectionAlignment;
  *(_DWORD *)(a1 + 8) = a2->OptionalHeader.FileAlignment;
  *(_DWORD *)(a1 + 12) = a2->OptionalHeader.SectionAlignment;
  *(_DWORD *)(a1 + 16) = a2->OptionalHeader.SizeOfImage;
  *(_DWORD *)(a1 + 24) = a2->OptionalHeader.SizeOfHeaders;
  *(_DWORD *)(a1 + 28) = a2->OptionalHeader.AddressOfEntryPoint;
  *(_WORD *)(a1 + 50) = a2->OptionalHeader.Subsystem;
  *(_WORD *)(a1 + 52) = a2->OptionalHeader.MajorSubsystemVersion;
  *(_WORD *)(a1 + 54) = a2->OptionalHeader.MinorSubsystemVersion;
  *(_WORD *)(a1 + 56) = a2->OptionalHeader.MajorOperatingSystemVersion;
  *(_WORD *)(a1 + 58) = a2->OptionalHeader.MinorOperatingSystemVersion;
  *(_WORD *)(a1 + 60) = a2->OptionalHeader.DllCharacteristics;
  *(_DWORD *)(a1 + 64) = a2->OptionalHeader.CheckSum;
  *(_DWORD *)(a1 + 68) = a2->OptionalHeader.SizeOfCode;
  if ( Magic == 523 )
  {
    *(_QWORD *)a1 = a2->OptionalHeader.ImageBase;
    *(_DWORD *)(a1 + 20) = a2->OptionalHeader.LoaderFlags;
    *(_QWORD *)(a1 + 32) = a2->OptionalHeader.SizeOfStackReserve;
    v5 = 112;
    SizeOfStackCommit = a2->OptionalHeader.SizeOfStackCommit;
    v7 = 132LL;
  }
  else
  {
    *(_QWORD *)a1 = HIDWORD(a2->OptionalHeader.ImageBase);
    *(_DWORD *)(a1 + 20) = a2->OptionalHeader.SizeOfHeapReserve;
    *(_QWORD *)(a1 + 32) = LODWORD(a2->OptionalHeader.SizeOfStackReserve);
    v5 = 96;
    SizeOfStackCommit = HIDWORD(a2->OptionalHeader.SizeOfStackReserve);
    v7 = 116LL;
  }
  *(_QWORD *)(a1 + 40) = SizeOfStackCommit;
  *(_DWORD *)(a1 + 72) = *(unsigned int *)((char *)&a2->Signature + v7);
  *(_DWORD *)(a1 + 76) = v5;
  memset_0((void *)(a1 + 80), 0, 0x78uLL);
  v8 = *(_DWORD *)(a1 + 72);
  if ( v8 > 0xF )
  {
    v8 = 15;
  }
  result = memmove((void *)(a1 + 80), (char *)&a2->OptionalHeader + *(unsigned int *)(a1 + 76), 8LL * v8);
  if ( *(_DWORD *)(a1 + 192) )
  {
    if ( *(_DWORD *)(a1 + 196) )
    {
      *(_DWORD *)(a1 + 20) |= 1u;
    }
  }
  return result;
}
