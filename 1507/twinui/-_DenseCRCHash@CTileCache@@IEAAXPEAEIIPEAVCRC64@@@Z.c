/*
 * XREFs of ?_DenseCRCHash@CTileCache@@IEAAXPEAEIIPEAVCRC64@@@Z @ 0x1801B9ECC
 * Callers:
 *     ?_ComputeIntelligentCRCForSingleEntry@CTileCache@@IEAAXW4TILE_CACHE_VALID_CONTENTS@@IPEA_K@Z @ 0x180101780 (-_ComputeIntelligentCRCForSingleEntry@CTileCache@@IEAAXW4TILE_CACHE_VALID_CONTENTS@@IPEA_K@Z.c)
 *     ?_UpdateEntryCRC@CTileCache@@IEAAJI@Z @ 0x1801B9FD4 (-_UpdateEntryCRC@CTileCache@@IEAAJI@Z.c)
 * Callees:
 *     ?Update@CRC64@@QEAA_KPEBXI@Z @ 0x1801BE5AC (-Update@CRC64@@QEAA_KPEBXI@Z.c)
 */

void __fastcall CTileCache::_DenseCRCHash(
        CTileCache *this,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4,
        struct CRC64 *a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // edi
  unsigned int v8; // r8d

  if ( a3 )
  {
    v5 = a4;
    v6 = a3;
    if ( a4 - 1 > 0xFFF )
      v5 = 4096;
    do
    {
      v8 = v6;
      if ( v5 < v6 )
        v8 = v5;
      v6 -= v8;
      CRC64::Update(a5, a2, v8);
      a2 += v5;
    }
    while ( v6 );
  }
}
