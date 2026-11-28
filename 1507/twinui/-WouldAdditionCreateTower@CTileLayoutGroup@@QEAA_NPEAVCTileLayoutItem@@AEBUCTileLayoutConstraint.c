/*
 * XREFs of ?WouldAdditionCreateTower@CTileLayoutGroup@@QEAA_NPEAVCTileLayoutItem@@AEBUCTileLayoutConstraints@@AEBVCTileLayoutMetrics@@@Z @ 0x18059C64C
 * Callers:
 *     ?WouldAdditionCreateTower@CTileLayout@@UEAAJ_KIPEA_N@Z @ 0x180597000 (-WouldAdditionCreateTower@CTileLayout@@UEAAJ_KIPEA_N@Z.c)
 * Callees:
 *     ?_GetLayoutItemByPosition@CTileLayoutGroup@@AEBAJW4GRID_LAYOUT_POSITION@@PEAPEAVCTileLayoutItem@@@Z @ 0x18059C830 (-_GetLayoutItemByPosition@CTileLayoutGroup@@AEBAJW4GRID_LAYOUT_POSITION@@PEAPEAVCTileLayoutItem@.c)
 */

char __fastcall CTileLayoutGroup::WouldAdditionCreateTower(
        CTileLayoutGroup *this,
        struct CTileLayoutItem *a2,
        const struct CTileLayoutConstraints *a3,
        const struct CTileLayoutMetrics *a4)
{
  char v4; // bl
  _DWORD *v9; // rdx
  int v10; // eax
  int v11; // r8d
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  *(_QWORD *)&v13 = 0LL;
  if ( (int)CTileLayoutGroup::_GetLayoutItemByPosition(this, 1LL, &v13) >= 0 )
  {
    v9 = (_DWORD *)v13;
    v10 = *(_DWORD *)a2;
    v13 = *(_OWORD *)(v13 + 56);
    if ( *v9 != v10 || (int)v13 % *((_DWORD *)a4 + 22) || DWORD1(v13) )
    {
      v11 = *((_DWORD *)this + 12) * *((_DWORD *)a4 + 22);
      if ( DWORD2(v13) == v11
        || DWORD2(v13)
         + _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)((char *)a2 + 56), 8))
         - _mm_cvtsi128_si32(*(__m128i *)((char *)a2 + 56)) > v11 )
      {
        return (int)(_mm_srli_si128(*(__m128i *)(a2 + 56LL), 8).m128i_i32[1]
                   + HIDWORD(v13)
                   - HIDWORD(*((_QWORD *)a2 + 7))) > *((_DWORD *)a3 + 1);
      }
    }
    else
    {
      return 1;
    }
  }
  return v4;
}
