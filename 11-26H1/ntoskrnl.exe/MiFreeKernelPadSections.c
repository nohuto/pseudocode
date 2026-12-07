/*
 * XREFs of MiFreeKernelPadSections
 * Callers:
 *     MiInitializeSystemImageRegion
 * Callees:
 *     MiFreeInitializationCode
 *     MiIsKernelHalPadSection
 *     RtlImageNtHeaderEx
 *     VslReserveProtectedPages
 */

char __fastcall MiFreeKernelPadSections(_QWORD *BaseOfImage, int a2)
{
  _UNKNOWN **v2; // rax
  int v3; // r12d
  int v5; // r15d
  __int64 v6; // r9
  int NumberOfSections; // ebp
  _DWORD *v8; // rbx
  int v9; // ecx
  __int64 v10; // r14
  unsigned int v11; // edi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  PIMAGE_NT_HEADERS v15; // [rsp+60h] [rbp+18h] BYREF

  v2 = &retaddr;
  v3 = a2;
  if ( dword_140FC0268 != 2 )
  {
    v15 = 0LL;
    RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, &v15);
    v5 = 0;
    v6 = 0x7FFFFFFFF8LL;
    NumberOfSections = v15->FileHeader.NumberOfSections;
    v8 = (_DWORD *)((char *)&v15->OptionalHeader.Magic + v15->FileHeader.SizeOfOptionalHeader);
    if ( (_WORD)NumberOfSections )
    {
      do
      {
        if ( MiIsKernelHalPadSection((__int64)v8) )
        {
          v9 = v5++;
          if ( v9 || dword_140FC0268 != 1 )
          {
            v10 = (unsigned int)v8[3];
            v11 = (*(_DWORD *)((char *)v8 + (-(__int64)(v8[4] < v8[2]) & 0xFFFFFFFFFFFFFFF8uLL) + 16) + 4095) & 0xFFFFF000;
            if ( (MiFlags & 0x10000) != 0 )
            {
              VslReserveProtectedPages(0LL, (__int64)BaseOfImage + v10, v11 >> 12, 2u);
              v6 = 0x7FFFFFFFF8LL;
            }
            MiFreeInitializationCode(
              BaseOfImage,
              (v6 & (((unsigned __int64)BaseOfImage + v10) >> 9)) - 0x98000000000LL,
              (v6 & (((unsigned __int64)BaseOfImage + (unsigned int)v10 + v11 - 1) >> 9)) - 0x98000000000LL,
              1);
            v6 = 0x7FFFFFFFF8LL;
          }
        }
        v8 += 10;
        --NumberOfSections;
      }
      while ( NumberOfSections );
      v3 = a2;
    }
    LOBYTE(v2) = (unsigned __int8)MiFlags >> 2;
    if ( (MiFlags & 4) != 0 && (*(_QWORD *)&v3 & 0x1FFFFFLL) != 0 )
    {
      LOBYTE(v2) = MiFreeInitializationCode(
                     BaseOfImage,
                     (v6 & (((unsigned __int64)BaseOfImage + (unsigned int)(v3 - (_DWORD)BaseOfImage)) >> 9))
                   - 0x98000000000LL,
                     (v6 & (((unsigned __int64)BaseOfImage + ((v3 - (_DWORD)BaseOfImage + 0x1FFFFF) & 0xFFE00000) - 1) >> 9))
                   - 0x98000000000LL,
                     1);
    }
  }
  return (char)v2;
}
