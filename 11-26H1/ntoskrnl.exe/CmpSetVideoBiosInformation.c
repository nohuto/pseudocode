/*
 * XREFs of CmpSetVideoBiosInformation
 * Callers:
 *     CmpInitializeMachineDependentConfiguration
 * Callees:
 *     __security_check_cookie
 *     CmpGetBiosDate
 *     CmpGetBiosVersion
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlAnsiStringToUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     ZwMapViewOfSection
 *     ZwSetValueKey
 *     ZwUnmapViewOfSection
 */

void __fastcall CmpSetVideoBiosInformation(HANDLE SectionHandle, HANDLE KeyHandle)
{
  unsigned int v4; // ebx
  unsigned int v5; // ecx
  _WORD *Pool2; // rdi
  unsigned int v7; // esi
  _WORD *v8; // r14
  int Length; // ebx
  size_t v10; // r15
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR ViewSize; // [rsp+70h] [rbp-90h] BYREF
  STRING v15; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  char SourceString[128]; // [rsp+A0h] [rbp-60h] BYREF

  BaseAddress = 0LL;
  SectionOffset.QuadPart = 0LL;
  ViewSize = 4096LL;
  v15 = 0LL;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  v4 = 786432;
  if ( ZwMapViewOfSection(
         SectionHandle,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &BaseAddress,
         0LL,
         0x1000uLL,
         &SectionOffset,
         &ViewSize,
         ViewUnmap,
         0,
         4u) >= 0 )
  {
    v5 = ((*((_DWORD *)BaseAddress + 16) & 0xFFF0) + (*((_DWORD *)BaseAddress + 16) >> 12)) & 0xFFFF8000;
    if ( v5 < 0xC0000 )
    {
      v5 = 786432;
    }
    v4 = v5;
    ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
  }
  BaseAddress = 0LL;
  ViewSize = 0x8000LL;
  SectionOffset.QuadPart = v4;
  if ( ZwMapViewOfSection(
         SectionHandle,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &BaseAddress,
         0LL,
         0x8000uLL,
         &SectionOffset,
         &ViewSize,
         ViewUnmap,
         0,
         4u) >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, '  MC');
    if ( CmpGetBiosDate((__int64)BaseAddress, 0x8000u, (__int64)SourceString, 0) )
    {
      RtlInitUnicodeString(&DestinationString, L"VideoBiosDate");
      RtlInitAnsiString(&v15, SourceString);
      if ( RtlAnsiStringToUnicodeString(&UnicodeString, &v15, 1u) >= 0 )
      {
        ZwSetValueKey(KeyHandle, &DestinationString, 0, 1u, UnicodeString.Buffer, UnicodeString.Length + 2);
        RtlFreeAnsiString(&UnicodeString);
      }
    }
    if ( Pool2 && CmpGetBiosVersion((__int64)BaseAddress, 0x8000u, (__int64)SourceString) )
    {
      v7 = 0;
      v8 = Pool2;
      do
      {
        RtlInitAnsiString(&v15, SourceString);
        if ( RtlAnsiStringToUnicodeString(&UnicodeString, &v15, 1u) >= 0 )
        {
          Length = UnicodeString.Length;
          v10 = (unsigned int)UnicodeString.Length + 2;
          memmove(v8, UnicodeString.Buffer, v10);
          v7 += Length + 2;
          RtlFreeAnsiString(&UnicodeString);
          if ( (unsigned __int64)v7 + 260 > 0x1000 )
          {
            break;
          }
          v8 = (_WORD *)((char *)v8 + v10);
        }
      }
      while ( CmpGetBiosVersion(0LL, 0, (__int64)SourceString) );
      if ( v7 - 1 <= 0xFFD )
      {
        *v8 = 0;
        RtlInitUnicodeString(&DestinationString, L"VideoBiosVersion");
        ZwSetValueKey(KeyHandle, &DestinationString, 0, 7u, Pool2, v7 + 2);
      }
    }
    ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
}
