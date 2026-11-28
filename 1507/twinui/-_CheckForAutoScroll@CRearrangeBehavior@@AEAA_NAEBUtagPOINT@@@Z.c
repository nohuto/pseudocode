/*
 * XREFs of ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z @ 0x18027EEA4
 * Callers:
 *     ?MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18027E820 (-MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA?AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@Z @ 0x18027E638 (-GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA-AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

char __fastcall CRearrangeBehavior::_CheckForAutoScroll(CRearrangeBehavior *this, struct tagPOINT *a2)
{
  DirectUI::Element *v3; // rcx
  char v5; // di
  struct DirectUI::Element *TopLevel; // rax
  int AutoScrollRegionForPoint; // eax
  int v8; // r14d
  char v9; // si
  DirectUI::Element *v11; // rcx
  int v12; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v14; // [rsp+30h] [rbp-40h]
  char v15; // [rsp+38h] [rbp-38h]
  int v16; // [rsp+48h] [rbp-28h]
  char v17; // [rsp+4Ch] [rbp-24h]
  char v18; // [rsp+4Dh] [rbp-23h]
  tagPOINT Points; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h]

  Points = 0LL;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 5);
  v20 = 0LL;
  v5 = 0;
  TopLevel = DirectUI::Element::GetTopLevel(v3);
  if ( (int)DUI_GetElementScreenBounds(TopLevel, &Points) < 0 )
    return v5;
  v12 = 0;
  AutoScrollRegionForPoint = CRearrangeBehavior::GetAutoScrollRegionForPoint((__int64)this, (int *)a2, &v12);
  v8 = v12;
  if ( AutoScrollRegionForPoint )
  {
    v9 = 0;
    if ( AutoScrollRegionForPoint == 2 )
    {
      v5 = 0;
      if ( !*((_BYTE *)this + 50) )
        return v5;
LABEL_12:
      v11 = (DirectUI::Element *)*((_QWORD *)this + 5);
      *((_BYTE *)this + 125) = 0;
      v14 = RearrangeAutoScrollEvent::RearrangeAutoScroll;
      v16 = v8;
      v17 = v9;
      v18 = v5;
      DirectUI::Element::FireEvent(v11, (struct DirectUI::Event *)v13, 1, 0);
      if ( v15 )
      {
        *((_DWORD *)this + 26) = v8;
        *((_BYTE *)this + 108) = v9;
        *((_BYTE *)this + 50) = v5;
      }
      return v5;
    }
  }
  else
  {
    v9 = 1;
  }
  v5 = 1;
  if ( *((_BYTE *)this + 108) == v9 && (int)abs32(v12 - *((_DWORD *)this + 26)) <= 5 )
    return *((_BYTE *)this + 50);
  if ( !*((_BYTE *)this + 125) || !*((_BYTE *)this + 50) )
    goto LABEL_12;
  return v5;
}
