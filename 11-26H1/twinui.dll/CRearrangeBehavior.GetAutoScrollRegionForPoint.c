/*
 * XREFs of ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA?AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@Z
 * Callers:
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z
 * Callees:
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRearrangeBehavior::GetAutoScrollRegionForPoint(__int64 a1, struct tagPOINT *a2, int *a3)
{
  __int64 v3; // rcx
  unsigned int v6; // edi
  struct DirectUI::Element *TopLevel; // rax
  LONG x; // ecx
  int v9; // eax
  tagPOINT Points[2]; // [rsp+28h] [rbp-20h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  *(_OWORD *)&Points[0].x = 0LL;
  v6 = 2;
  TopLevel = (struct DirectUI::Element *)DirectUI::Element::GetTopLevel(v3);
  if ( (int)DUI_GetElementScreenBounds(TopLevel, Points) < 0 )
  {
    return v6;
  }
  x = a2->x;
  if ( a2->x >= CRearrangeBehavior::s_nAutoScrollRegionWidth )
  {
    if ( Points[1].x - Points[0].x - x >= CRearrangeBehavior::s_nAutoScrollRegionWidth )
    {
      if ( !a3 )
      {
        return v6;
      }
      goto LABEL_10;
    }
    v6 = 1;
    if ( !a3 )
    {
      return v6;
    }
    v9 = 100 * (CRearrangeBehavior::s_nAutoScrollRegionWidth + x - (Points[1].x - Points[0].x));
  }
  else
  {
    v6 = 0;
    if ( !a3 )
    {
      return v6;
    }
    v9 = 100 * (CRearrangeBehavior::s_nAutoScrollRegionWidth - x);
  }
  *a3 = v9 / CRearrangeBehavior::s_nAutoScrollRegionWidth;
LABEL_10:
  if ( *a3 > 100 )
  {
    *a3 = 100;
  }
  return v6;
}
