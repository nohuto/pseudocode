/*
 * XREFs of ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z
 * Callers:
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ
 * Callees:
 *     ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z
 *     ?GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ
 *     ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z
 *     ?SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z
 */

__int64 __fastcall GridLayoutFactory::_FitRowsToTargetWidth(GridLayoutFactory *this, __int64 *a2)
{
  int TotalWidthForHeight; // r13d
  int v3; // r8d
  int v5; // r9d
  int v7; // ebp
  signed int v8; // edi
  GridLayoutFactory::LayoutRow *v9; // rbx
  __int64 v10; // rsi
  signed int NextMaxHeight; // eax
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // r12
  GridLayoutFactory::LayoutItem *v16; // rsi
  __int64 v17; // rbp
  const struct GridLayoutFactory::LayoutRow *v18; // rbx
  __int64 v19; // rdi

  TotalWidthForHeight = 0;
  v3 = *((_DWORD *)this + 132);
  v5 = *((_DWORD *)this + 130);
  v7 = *(_DWORD *)(*a2 + 32);
  v8 = v7;
  if ( v3 - v5 > 0 )
  {
    do
    {
      v8 = 0;
      v9 = (GridLayoutFactory::LayoutRow *)*a2;
      v10 = *a2 + 48 * a2[1];
      while ( v9 != (GridLayoutFactory::LayoutRow *)v10 )
      {
        if ( *((_DWORD *)v9 + 8) < (int)GridLayoutFactory::LayoutRow::GetMaxHeight(v9) )
        {
          NextMaxHeight = GridLayoutFactory::LayoutRow::GetNextMaxHeight(v9);
          if ( !v8 || NextMaxHeight < v8 )
          {
            v8 = NextMaxHeight;
          }
        }
        v9 = (GridLayoutFactory::LayoutRow *)((char *)v9 + 48);
      }
      TotalWidthForHeight = 0;
      v12 = *a2;
      v13 = *a2 + 48 * a2[1];
      while ( v12 != v13 )
      {
        if ( TotalWidthForHeight <= (int)GridLayoutFactory::s_GetTotalWidthForHeight(v12, *(_DWORD *)(v12 + 40), v8, 0) )
        {
          TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight(v12, *(_DWORD *)(v12 + 40), v8, 0);
        }
        v12 += 48LL;
      }
      v5 = *((_DWORD *)this + 130);
      if ( TotalWidthForHeight <= *((_DWORD *)this + 132) - v5 )
      {
        v14 = *a2;
        v15 = *a2 + 48 * a2[1];
        if ( *a2 != v15 )
        {
          do
          {
            v16 = *(GridLayoutFactory::LayoutItem **)v14;
            v17 = *(_QWORD *)v14 + 16LL * *(_QWORD *)(v14 + 8);
            while ( v16 != (GridLayoutFactory::LayoutItem *)v17 )
            {
              GridLayoutFactory::LayoutItem::SetHeight(v16, v8);
              v16 = (GridLayoutFactory::LayoutItem *)((char *)v16 + 16);
            }
            *(_DWORD *)(v14 + 32) = v8;
            v14 += 48LL;
          }
          while ( v14 != v15 );
          v5 = *((_DWORD *)this + 130);
        }
        v7 = v8;
      }
      v3 = *((_DWORD *)this + 132);
    }
    while ( TotalWidthForHeight < v3 - v5 );
  }
  if ( TotalWidthForHeight > v3 - v5 )
  {
    v7 = v8;
    v18 = (const struct GridLayoutFactory::LayoutRow *)*a2;
    v19 = *a2 + 48 * a2[1];
    while ( v18 != (const struct GridLayoutFactory::LayoutRow *)v19 )
    {
      if ( v7 >= (int)GridLayoutFactory::_FitRowToTargetWidth(this, v18) )
      {
        v7 = GridLayoutFactory::_FitRowToTargetWidth(this, v18);
      }
      v18 = (const struct GridLayoutFactory::LayoutRow *)((char *)v18 + 48);
    }
  }
  return (unsigned int)v7;
}
