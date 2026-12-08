/*
 * XREFs of BmlGetModeCategoryForRegion
 * Callers:
 *     _BmlGetPathModeListForPath
 *     BmlCompareSourceModesWithMonitors
 *     BmlGetRecommendedContentSizeForPath
 * Callees:
 *     <none>
 */

__int64 __fastcall BmlGetModeCategoryForRegion(struct _D3DKMDT_2DREGION *a1, unsigned int *a2, char a3)
{
  UINT cx; // r9d
  UINT cy; // eax
  bool v6; // cf

  cx = a1->cx;
  if ( a1->cx > *a2 )
  {
    return 1LL;
  }
  cy = a1->cy;
  if ( cy > a2[1] )
  {
    return 1LL;
  }
  if ( a3 )
  {
    return 3LL;
  }
  if ( cx >= 0x400 )
  {
    if ( cx == 1024 )
    {
      v6 = cy < 0x300;
      if ( cy == 768 )
      {
        return 3LL;
      }
    }
    else
    {
      v6 = cy < 0x300;
    }
    if ( !v6 )
    {
      return 3LL;
    }
  }
  return 2LL;
}
