/*
 * XREFs of MiLocateKernelSections
 * Callers:
 *     MiInitializeLoadedModuleList
 * Callees:
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall MiLocateKernelSections(__int64 a1)
{
  void *v1; // rbx
  __int64 result; // rax
  int NumberOfSections; // r9d
  unsigned int *v4; // r8
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(void **)(a1 + 48);
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, v1, 0LL, &OutHeaders);
  result = OutHeaders->FileHeader.SizeOfOptionalHeader;
  NumberOfSections = OutHeaders->FileHeader.NumberOfSections;
  v4 = (unsigned int *)((char *)&OutHeaders->OptionalHeader.Magic + result);
  if ( (_WORD)NumberOfSections )
  {
    do
    {
      result = *v4;
      if ( (_DWORD)result == 1987011374 || (_DWORD)result == 1953655086 )
      {
        MiFlags |= 0x1000uLL;
      }
      else if ( (_DWORD)result == 1280266064 && v4[1] == 1162104643 )
      {
        result = *(unsigned int *)((char *)v4 + (-(__int64)(v4[4] < v4[2]) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
        ExPoolCodeStart = (__int64)v1 + v4[3];
        ExPoolCodeEnd = ((result + ExPoolCodeStart + 4095) & 0xFFFFFFFFFFFFF000uLL) - 1;
      }
      --NumberOfSections;
      v4 += 10;
    }
    while ( NumberOfSections > 0 );
  }
  return result;
}
