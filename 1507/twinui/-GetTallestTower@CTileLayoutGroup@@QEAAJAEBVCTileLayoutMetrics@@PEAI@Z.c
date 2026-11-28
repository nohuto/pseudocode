/*
 * XREFs of ?GetTallestTower@CTileLayoutGroup@@QEAAJAEBVCTileLayoutMetrics@@PEAI@Z @ 0x18059BC30
 * Callers:
 *     ?CalculateScaledGroupBounds@CTileLayout@@UEAAJ_K_NPEAUCRectFloat@Geometry@@@Z @ 0x1805939C0 (-CalculateScaledGroupBounds@CTileLayout@@UEAAJ_K_NPEAUCRectFloat@Geometry@@@Z.c)
 * Callees:
 *     ?GetTowerBoundsById@CTileLayoutGroup@@QEAAJI_NAEBVCTileLayoutMetrics@@PEAUCRect@Geometry@@@Z @ 0x18059BCD4 (-GetTowerBoundsById@CTileLayoutGroup@@QEAAJI_NAEBVCTileLayoutMetrics@@PEAUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CTileLayoutGroup::GetTallestTower(
        CTileLayoutGroup *this,
        const struct CTileLayoutMetrics *a2,
        unsigned int *a3)
{
  const struct CTileLayoutMetrics *v4; // r9
  int v6; // ebp
  unsigned int v7; // edi
  __int64 result; // rax
  __int64 v9; // rbx
  _BYTE v10[4]; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+34h] [rbp-14h]
  int v12; // [rsp+3Ch] [rbp-Ch]

  v4 = a2;
  v6 = 0;
  v7 = 0;
  result = *((_QWORD *)this + 6) == 0LL ? 0x80004005 : 0;
  v9 = 0LL;
  if ( *((_QWORD *)this + 6) )
  {
    while ( (int)result >= 0 )
    {
      v11 = 0;
      v12 = 0;
      result = CTileLayoutGroup::GetTowerBoundsById(this, v9, 0, v4, (struct Geometry::CRect *)v10);
      if ( v12 - v11 > v6 )
      {
        v6 = v12 - v11;
        v7 = v9;
      }
      if ( (unsigned __int64)++v9 >= *((_QWORD *)this + 6) )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    if ( (int)result >= 0 )
      *a3 = v7;
  }
  return result;
}
