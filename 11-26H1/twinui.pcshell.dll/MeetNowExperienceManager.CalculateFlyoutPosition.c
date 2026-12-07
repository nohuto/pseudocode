/*
 * XREFs of ?CalculateFlyoutPosition@MeetNowExperienceManager@@AEAAJUSize@Foundation@Windows@@UtagRECT@@PEAU5@@Z
 * Callers:
 *     ?PositionFlyout@MeetNowExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateClipRect@MeetNowExperienceManager@@AEAAJXZ
 */

__int64 __fastcall MeetNowExperienceManager::CalculateFlyoutPosition(
        const RECT *a1,
        SIZE a2,
        RECT *a3,
        tagRECT *popupWindowPosition)
{
  int v5; // eax
  const char *v7; // r9
  int updated; // eax
  unsigned int v10; // esi
  LONG top; // r8d
  LONG v12; // eax
  LONG bottom; // r8d
  LONG v14; // eax
  SIZE windowSize; // [rsp+30h] [rbp-28h] BYREF
  POINT anchorPoint; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = a1[26].left + a1[26].right;
  windowSize = a2;
  anchorPoint.x = v5 / 2;
  anchorPoint.y = (a1[26].top + a1[26].bottom) / 2;
  windowSize.cx = (int)*(float *)&a2.cx;
  windowSize.cy = (int)*(float *)&a2.cy;
  if ( !CalculatePopupWindowPosition(&anchorPoint, &windowSize, 0x10054u, a3, popupWindowPosition) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1A2,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
             v7);
  }
  updated = MeetNowExperienceManager::UpdateClipRect(a1);
  v10 = updated;
  if ( updated >= 0 )
  {
    top = a1[25].top;
    if ( popupWindowPosition->top >= top )
    {
      bottom = a1[25].bottom;
      if ( popupWindowPosition->bottom > bottom )
      {
        OffsetRect(popupWindowPosition, 0, bottom - popupWindowPosition->bottom);
        v14 = a1[25].top;
        if ( popupWindowPosition->top < v14 )
        {
          popupWindowPosition->top = v14;
        }
      }
    }
    else
    {
      OffsetRect(popupWindowPosition, 0, top - popupWindowPosition->top);
      v12 = a1[25].bottom;
      if ( popupWindowPosition->bottom > v12 )
      {
        popupWindowPosition->bottom = v12;
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      420LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
      (const char *)(unsigned int)updated);
    return v10;
  }
}
