/*
 * XREFs of NtfsInitializeCacheMap @ 0x140010310
 * Callers:
 *     NtfsCachedRead @ 0x14000FF40 (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 */

__int64 __fastcall NtfsInitializeCacheMap(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, __int64 a5)
{
  BOOL v6; // eax
  int v7; // ecx
  __int64 result; // rax
  int v9; // edx
  int v10; // [rsp+34h] [rbp-34h]

  v6 = (*(_DWORD *)(a5 + 200) & 0x20000) != 0;
  CcInitializeCacheMapEx2(a2, a3, a4, &dword_140099750, a5, v6, 1LL, v6);
  v7 = v10;
  result = 16LL;
  if ( NtfsDiskAccountingEnabled != (_BYTE)v10 )
    v7 = 16;
  v9 = v7 | 0x10000000;
  if ( (*(_DWORD *)(a5 + 512) & 0x10000000) == 0 )
    v9 = v7;
  if ( v9 )
    return CcSetAdditionalCacheAttributesEx(a2);
  return result;
}
