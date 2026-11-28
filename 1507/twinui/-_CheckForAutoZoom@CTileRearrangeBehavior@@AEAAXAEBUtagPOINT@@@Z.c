/*
 * XREFs of ?_CheckForAutoZoom@CTileRearrangeBehavior@@AEAAXAEBUtagPOINT@@@Z @ 0x1803449C4
 * Callers:
 *     ?MoveRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180344490 (-MoveRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA?AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@Z @ 0x18027E638 (-GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA-AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@.c)
 *     ?_GetGridContentHeight@CTileRearrangeBehavior@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x180344BC8 (-_GetGridContentHeight@CTileRearrangeBehavior@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?_IsInAutoZoomRegion@CTileRearrangeBehavior@@AEBA_NAEBUtagPOINT@@H@Z @ 0x180344D74 (-_IsInAutoZoomRegion@CTileRearrangeBehavior@@AEBA_NAEBUtagPOINT@@H@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CTileRearrangeBehavior::_CheckForAutoZoom(CTileRearrangeBehavior *this, struct tagPOINT *a2)
{
  char v4; // bp
  DirectUI::Element *v5; // rcx
  struct DirectUI::Element *TopLevel; // rax
  char v7; // cl
  float v8; // xmm0_4
  __int64 v9; // rax
  DirectUI::SimpleTimer *v10; // rcx
  _DWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  tagPOINT Points[2]; // [rsp+28h] [rbp-30h] BYREF

  if ( !*((_BYTE *)this + 152) )
    return;
  v4 = *((_BYTE *)this + 153);
  if ( v4 || !CTileRearrangeBehavior::_IsInAutoZoomRegion(this, a2, 0) )
  {
    if ( *((_BYTE *)this + 153) )
    {
      if ( (unsigned int)CRearrangeBehavior::GetAutoScrollRegionForPoint((__int64)this, (int *)a2, 0LL) == 2 )
      {
        CTileRearrangeBehavior::_GetGridContentHeight(this, v11);
        v5 = (DirectUI::Element *)*((_QWORD *)this + 5);
        *(_OWORD *)&Points[0].x = 0LL;
        TopLevel = DirectUI::Element::GetTopLevel(v5);
        if ( (int)DUI_GetElementScreenBounds(TopLevel, Points) >= 0
          && a2->y >= v11[0] - Points[0].y
          && a2->y < v11[1] - Points[0].y )
        {
          v4 = 0;
        }
      }
    }
  }
  else
  {
    v4 = 1;
  }
  v7 = *((_BYTE *)this + 153);
  if ( v4 != v7 )
  {
    if ( !**((_QWORD **)this + 18) )
    {
      *(_QWORD *)((char *)this + 164) = *(_QWORD *)(*(__int64 (__fastcall **)(CTileRearrangeBehavior *, _DWORD *, _QWORD))(*(_QWORD *)this + 208LL))(
                                                     this,
                                                     v11,
                                                     *((_QWORD *)this + 5));
      if ( !*((_BYTE *)this + 156) || *((_BYTE *)this + 158) || *((_BYTE *)this + 159) || !*((_BYTE *)this + 48) )
      {
        if ( v4 )
          v8 = CTileRearrangeBehavior::s_flAutoZoomEnterDelay;
        else
          v8 = CTileRearrangeBehavior::s_flAutoZoomLeaveDelay;
      }
      else
      {
        v8 = CTileRearrangeBehavior::s_flAutoZoomEnterDelayAccidental;
      }
      v9 = *((_QWORD *)this + 18);
      *((_BYTE *)this + 157) = 1;
      *(float *)(v9 + 16) = v8;
      DirectUI::SimpleTimer::DelayedStart(
        *((DirectUI::SimpleTimer **)this + 18),
        *(float *)(*((_QWORD *)this + 18) + 16LL));
      return;
    }
    if ( v4 != v7 )
      return;
  }
  v10 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 18);
  if ( *(_QWORD *)v10 )
  {
    DirectUI::SimpleTimer::Stop(v10);
    if ( *((_BYTE *)this + 157) )
      *((_BYTE *)this + 158) = 1;
  }
}
