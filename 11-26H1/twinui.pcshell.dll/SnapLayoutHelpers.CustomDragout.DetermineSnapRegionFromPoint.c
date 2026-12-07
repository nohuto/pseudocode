/*
 * XREFs of ?DetermineSnapRegionFromPoint@CustomDragout@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCPoint@Geometry@@AEBUCRect@5@HHHHW4SnapRegionFlags@2@@Z
 * Callers:
 *     ?GetSnapRegionAndSafetyRectForPoint@CShellSnapComponent@@AEAA?AU?$pair@W4SnapRegion@@UCRect@Geometry@@@std@@AEBUCRect@Geometry@@0AEBUtagPOINT@@_NW4SnapRegionFlags@SnapLayoutHelpers@@@Z
 * Callees:
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ
 */

__int64 __fastcall SnapLayoutHelpers::CustomDragout::DetermineSnapRegionFromPoint(
        SnapLayoutHelpers *a1,
        _DWORD *a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  unsigned int v10; // ebx
  bool v11; // al

  v10 = 0;
  v11 = SnapLayoutHelpers::AreQuadrantsEnabled(a1);
  if ( *(_DWORD *)a1 > a5 + *a2 )
  {
    if ( *(_DWORD *)a1 < a2[2] - a4 )
    {
      if ( *((_DWORD *)a1 + 1) > a6 + a2[1] )
      {
        if ( *((_DWORD *)a1 + 1) >= a2[3] - a3 )
        {
          return 6;
        }
      }
      else
      {
        return 2;
      }
    }
    else if ( v11 )
    {
      if ( *((_DWORD *)a1 + 1) > a6 + a2[1] )
      {
        LOBYTE(v10) = *((_DWORD *)a1 + 1) >= a2[3] - a3;
        v10 += 4;
      }
      else
      {
        return 3;
      }
    }
    else
    {
      return 4;
    }
  }
  else if ( v11 )
  {
    if ( *((_DWORD *)a1 + 1) > a6 + a2[1] )
    {
      LOBYTE(v10) = *((_DWORD *)a1 + 1) < a2[3] - a3;
      v10 += 7;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    return 8;
  }
  return v10;
}
