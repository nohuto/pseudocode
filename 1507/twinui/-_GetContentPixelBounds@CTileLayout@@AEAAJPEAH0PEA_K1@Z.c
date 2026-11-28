/*
 * XREFs of ?_GetContentPixelBounds@CTileLayout@@AEAAJPEAH0PEA_K1@Z @ 0x1805973E4
 * Callers:
 *     ?GetAdjacentItemFromPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@_N1W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x180594FC0 (-GetAdjacentItemFromPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@_N1W4GRID_LAYOUT_ENUMERATION_DI.c)
 * Callees:
 *     ?GetFirst@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJPEA_K@Z @ 0x180595668 (-GetFirst@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJPEA_K@Z.c)
 *     ?GetGroupBounds@CTileLayout@@UEAAJ_KW4GRID_GROUP_BOUNDS_TYPE@@PEAUCRect@Geometry@@2@Z @ 0x180595700 (-GetGroupBounds@CTileLayout@@UEAAJ_KW4GRID_GROUP_BOUNDS_TYPE@@PEAUCRect@Geometry@@2@Z.c)
 */

__int64 __fastcall CTileLayout::_GetContentPixelBounds(CTileLayout *this, int *a2, int *a3, unsigned __int64 *a4)
{
  int v7; // edi
  int v8; // esi
  int First; // r9d
  __int64 v10; // rcx
  __int64 v11; // rax
  _OWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 *v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = a4;
  v7 = 0;
  v8 = 0;
  First = CTileLayoutContainer<CTileLayoutGroup>::GetFirst((__int64)this + 64, &v14);
  if ( First >= 0 )
  {
    v13[0] = 0LL;
    First = CTileLayout::GetGroupBounds((__int64)this, (__int64)v14, 0, 0LL, (__int64)v13);
    if ( First >= 0 )
    {
      if ( *((_DWORD *)this + 6) == 1 )
        v8 = DWORD2(v13[0]);
      else
        v7 = v13[0];
      v10 = *((_QWORD *)this + 9);
      if ( v10 )
      {
        v11 = *((_QWORD *)this + 8);
        v13[0] = 0LL;
        First = CTileLayout::GetGroupBounds((__int64)this, **(_QWORD **)(v11 + 8 * v10 - 8), 0, 0LL, (__int64)v13);
        if ( First >= 0 )
        {
          if ( *((_DWORD *)this + 6) == 1 )
            v7 = v13[0];
          else
            v8 = DWORD2(v13[0]);
          *a2 = v7;
          *a3 = v8 - 1;
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)First;
}
