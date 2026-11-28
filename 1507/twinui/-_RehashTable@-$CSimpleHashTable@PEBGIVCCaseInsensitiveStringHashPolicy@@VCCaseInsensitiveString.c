/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800FCB30
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBIPEAI@Z @ 0x1800FCD4C (-_AddUpdateItem@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStri.c)
 *     ?_ReadIDs@CTileCache@@IEAAJXZ @ 0x180101BB0 (-_ReadIDs@CTileCache@@IEAAJXZ.c)
 *     ?_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z @ 0x180101F70 (-_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  _DWORD *v4; // r15
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  unsigned int v10; // edi
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  int v13; // ecx
  unsigned int v14; // edi
  unsigned int v15; // edi
  int v16; // esi
  int v17; // eax
  __int64 v18; // rcx
  wchar_t Destination[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( !is_mul_ok(a2, 0x18uLL) )
    return 2147942934LL;
  v4 = LocalAlloc(0x40u, 24LL * a2);
  if ( !v4 )
    return 2147942414LL;
  v5 = 0LL;
  if ( !*(_DWORD *)(a1 + 4) )
    goto LABEL_6;
  do
  {
    v6 = *(_QWORD *)(a1 + 16) + 24 * v5;
    if ( *(_DWORD *)v6 != 1 )
      goto LABEL_5;
    wcsncpy_s(Destination, 0x104uLL, *(const wchar_t **)(v6 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v8 = -1LL;
    do
      ++v8;
    while ( Destination[v8] );
    CharLowerBuffW((LPWSTR)Destination, v8);
    v9 = -1LL;
    v10 = 314159269;
    do
      ++v9;
    while ( Destination[v9] );
    v11 = 0LL;
    v12 = 2 * v9;
    if ( v12 )
    {
      do
      {
        v13 = *((unsigned __int8 *)Destination + v11++);
        v10 ^= (v10 >> 2) + 2080 * v10 + v13;
      }
      while ( v11 < v12 );
    }
    v14 = v10 & 0x7FFFFFFF;
    if ( a2 == 241 )
      v15 = v14 % 0xF1;
    else
      v15 = v14 % a2;
    v16 = -1;
    while ( 1 )
    {
      v17 = v4[6 * v15];
      if ( v17 == 2 && v16 == -1 )
      {
        v16 = v15;
        goto LABEL_23;
      }
      if ( !v17 )
        break;
LABEL_23:
      if ( v17 == 1 && CompareStringOrdinal(*(LPCWCH *)&v4[6 * v15 + 2], -1, *(LPCWCH *)(v6 + 8), -1, 1) == 2 )
        goto LABEL_21;
      v15 = (v15 + 1) % a2;
    }
    if ( v16 != -1 )
      v15 = v16;
LABEL_21:
    v18 = 3LL * v15;
    *(_OWORD *)&v4[2 * v18] = *(_OWORD *)v6;
    *(_QWORD *)&v4[2 * v18 + 4] = *(_QWORD *)(v6 + 16);
LABEL_5:
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < *(_DWORD *)(a1 + 4) );
LABEL_6:
  LocalFree(*(HLOCAL *)(a1 + 16));
  result = 0LL;
  *(_QWORD *)(a1 + 16) = v4;
  *(_DWORD *)(a1 + 4) = a2;
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}
