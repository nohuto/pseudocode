/*
 * XREFs of ?_ComputeIntelligentCRC@CTileCacheLogo@@MEAAJIPEA_K@Z @ 0x1800FF310
 * Callers:
 *     ?_UpdateDataCRC@CTileCache@@IEAAJI@Z @ 0x180101994 (-_UpdateDataCRC@CTileCache@@IEAAJI@Z.c)
 * Callees:
 *     ?_ComputeIntelligentCRCForSingleEntry@CTileCache@@IEAAXW4TILE_CACHE_VALID_CONTENTS@@IPEA_K@Z @ 0x180101780 (-_ComputeIntelligentCRCForSingleEntry@CTileCache@@IEAAXW4TILE_CACHE_VALID_CONTENTS@@IPEA_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheLogo::_ComputeIntelligentCRC(CTileCacheLogo *this, unsigned int a2, unsigned __int64 *a3)
{
  unsigned int v6; // esi
  __int64 (__fastcall *v7)(CTileCacheLogo *); // rdi
  int v8; // ebp
  __int64 (__fastcall *v9)(CTileCacheLogo *); // rdi
  unsigned int v10; // eax
  unsigned __int64 v11; // rdx

  *a3 = 0LL;
  v6 = -2147024809;
  if ( a2 < *(_DWORD *)(*((_QWORD *)this + 14) + 24LL) )
  {
    v6 = 0;
    v7 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)this + 160LL);
    if ( v7 == CTileCacheLogo::_GetHeaderSlotSize )
      v8 = 568;
    else
      v8 = v7(this);
    v9 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)this + 152LL);
    if ( v9 == CTileCacheLogo::_GetHeaderSize )
      v10 = 56;
    else
      v10 = v9(this);
    v11 = *((_QWORD *)this + 14) + v10 + (unsigned __int64)(a2 * v8);
    CTileCache::_ComputeIntelligentCRCForSingleEntry(
      this,
      *(unsigned int *)(v11 + 544),
      *(unsigned int *)(v11 + 536),
      a3);
  }
  return v6;
}
