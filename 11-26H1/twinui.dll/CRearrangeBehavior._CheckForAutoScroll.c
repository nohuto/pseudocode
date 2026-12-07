/*
 * XREFs of ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z
 * Callers:
 *     ?MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 * Callees:
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z
 *     ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA?AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@Z
 *     __security_check_cookie
 */

char __fastcall CRearrangeBehavior::_CheckForAutoScroll(CRearrangeBehavior *this, struct tagPOINT *a2)
{
  __int64 v3; // rcx
  char v5; // di
  struct DirectUI::Element *TopLevel; // rax
  int AutoScrollRegionForPoint; // eax
  __int64 v8; // r8
  int v9; // ebp
  char v10; // si
  int v11; // ecx
  __int64 v13; // rcx
  int v14; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v15[8]; // [rsp+28h] [rbp-60h] BYREF
  void *v16; // [rsp+30h] [rbp-58h]
  char v17; // [rsp+38h] [rbp-50h]
  int v18; // [rsp+48h] [rbp-40h]
  bool v19; // [rsp+4Ch] [rbp-3Ch]
  char v20; // [rsp+4Dh] [rbp-3Bh]
  tagPOINT Points[2]; // [rsp+50h] [rbp-38h] BYREF

  v3 = *((_QWORD *)this + 5);
  *(_OWORD *)&Points[0].x = 0LL;
  v5 = 0;
  TopLevel = (struct DirectUI::Element *)DirectUI::Element::GetTopLevel(v3);
  if ( (int)DUI_GetElementScreenBounds(TopLevel, Points) < 0 )
  {
    return v5;
  }
  v14 = 0;
  AutoScrollRegionForPoint = CRearrangeBehavior::GetAutoScrollRegionForPoint((__int64)this, (int *)a2, &v14);
  v9 = v14;
  v10 = AutoScrollRegionForPoint == 0;
  if ( AutoScrollRegionForPoint == 2 )
  {
    if ( !*((_BYTE *)this + 50) )
    {
      return v5;
    }
LABEL_12:
    v13 = *((_QWORD *)this + 5);
    *((_BYTE *)this + 129) = 0;
    LOBYTE(v8) = 1;
    v16 = RearrangeAutoScrollEvent::RearrangeAutoScroll;
    v18 = v9;
    v19 = AutoScrollRegionForPoint == 0;
    v20 = v5;
    DirectUI::Element::FireEvent(v13, (__int64)v15, v8, 0LL);
    if ( v17 )
    {
      *((_DWORD *)this + 26) = v9;
      *((_BYTE *)this + 108) = v10;
      *((_BYTE *)this + 50) = v5;
    }
    return v5;
  }
  v5 = 1;
  if ( *((_BYTE *)this + 108) == v10 )
  {
    v11 = *((_DWORD *)this + 26) - v14;
    if ( v11 < 0 )
    {
      v11 = v14 - *((_DWORD *)this + 26);
    }
    if ( v11 <= 5 )
    {
      return *((_BYTE *)this + 50);
    }
  }
  if ( !*((_BYTE *)this + 129) || !*((_BYTE *)this + 50) )
  {
    goto LABEL_12;
  }
  return v5;
}
