/*
 * XREFs of MiVerifyLargeSectionLayout
 * Callers:
 *     MiCheckLargePageOk
 * Callees:
 *     RtlImageNtHeaderEx
 */

ULONG_PTR *__fastcall MiVerifyLargeSectionLayout(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR *v2; // r9
  unsigned int v3; // esi
  unsigned int v4; // edx
  int v5; // r10d
  int NumberOfSections; // r11d
  int v7; // r11d
  ULONG_PTR *result; // rax
  int v9; // ecx
  unsigned int v10; // r8d
  unsigned int v11; // edx
  int v12; // eax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v15; // [rsp+48h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-10h]

  v16 = 0LL;
  OutHeaders = 0LL;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  v15 = 0LL;
  RtlImageNtHeaderEx(1u, (PVOID)BugCheckParameter2, 0LL, &OutHeaders);
  v2 = BugCheckParameter3;
  v3 = 0x40000000;
  v4 = 0;
  v5 = 0;
  NumberOfSections = OutHeaders->FileHeader.NumberOfSections;
  v16 = 0x4000000000000000LL;
  v7 = NumberOfSections + 1;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  v15 = 0LL;
  result = (ULONG_PTR *)OutHeaders->OptionalHeader.SizeOfHeaders;
  LODWORD(BugCheckParameter3[1]) = (_DWORD)result;
  LODWORD(v15) = (_DWORD)result;
  while ( v7 )
  {
    v9 = *((_DWORD *)v2 + 3);
    if ( v4 != v9 )
    {
      KeBugCheckEx(0x1Au, 0x303030AuLL, BugCheckParameter2, *((unsigned int *)v2 + 3), v4);
    }
    v10 = *((_DWORD *)v2 + 2);
    v11 = *((_DWORD *)v2 + 4);
    if ( !*(_DWORD *)((char *)v2 + (-(__int64)(v11 < v10) & 0xFFFFFFFFFFFFFFF8uLL) + 16) )
    {
      KeBugCheckEx(0x1Au, 0x303030BuLL, BugCheckParameter2, (ULONG_PTR)v2, 0LL);
    }
    if ( v11 < v10 )
    {
      v11 = *((_DWORD *)v2 + 2);
    }
    if ( (*((_DWORD *)v2 + 9) & 0xE0000000) != v3 )
    {
      if ( (v9 & 0x1FFFFF) != 0 )
      {
        KeBugCheckEx(0x1Au, 0x303030CuLL, BugCheckParameter2, (ULONG_PTR)v2, *((unsigned int *)v2 + 3));
      }
      v3 = *((_DWORD *)v2 + 9) & 0xE0000000;
    }
    v12 = (v9 & 0x1FFFFF) != 0 ? v5 : 0;
    v5 = v12;
    if ( (*((_DWORD *)v2 + 9) & 0x2000000) != 0 )
    {
      v5 = 1;
    }
    else if ( v12 )
    {
      KeBugCheckEx(0x1Au, 0x303030DuLL, BugCheckParameter2, (ULONG_PTR)v2, 0LL);
    }
    result = BugCheckParameter3;
    v4 = v9 + ((v11 + 4095) & 0xFFFFF000);
    if ( v2 == BugCheckParameter3 )
    {
      v2 = (ULONG_PTR *)((char *)&OutHeaders->OptionalHeader.Magic + OutHeaders->FileHeader.SizeOfOptionalHeader);
    }
    else
    {
      v2 += 5;
    }
    --v7;
  }
  return result;
}
