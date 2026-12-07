/*
 * XREFs of ?GetFullScreenMagnifierOffset@MagnifierExperienceHelper@@QEAA?AUtagPOINT@@AEBU2@AEBN00@Z
 * Callers:
 *     ?UpdateFullscreenBoundsFromSoftwareCursorOffset@CMagnifierControl@@AEAAJAEBUtagPOINT@@0@Z
 * Callees:
 *     ?ClampToDesktopBounds@MagnifierExperienceHelper@@AEAAXAEAUtagPOINT@@@Z
 *     ?GetFullScreenMagnifierOffsetForCenterMode@MagnifierExperienceHelper@@QEAA?AUtagPOINT@@AEBU2@AEBN@Z
 *     ?GetMonitorRectFromPoint@MagnifierExperienceHelper@@AEAA?AUtagRECT@@AEBUtagPOINT@@@Z
 *     ?GetStillZoneFromOffset@MagnifierExperienceHelper@@AEBA?AUtagRECT@@AEBUtagPOINT@@0@Z
 *     ?GetViewportDisplacement@MagnifierExperienceHelper@@AEBAHHHHH@Z
 *     ?SetMagnificationFactor@MagnifierExperienceHelper@@QEAAXAEBN@Z
 *     ?SetMonitorRect@MagnifierExperienceHelper@@AEAAXAEBUtagRECT@@@Z
 *     ?ShouldUpdateViewport@MagnifierExperienceHelper@@AEBA_NAEBUtagPOINT@@00@Z
 *     __security_check_cookie
 */

struct tagPOINT __fastcall MagnifierExperienceHelper::GetFullScreenMagnifierOffset(
        RECT *lprc,
        struct tagPOINT *a2,
        const struct tagPOINT *a3,
        struct tagPOINT *a4,
        const struct tagPOINT *a5,
        int *a6)
{
  RECT *MonitorRectFromPoint; // rax
  double v11; // xmm0_8
  MagnifierExperienceHelper *v12; // rcx
  int ViewportDisplacement; // eax
  MagnifierExperienceHelper *v14; // rcx
  int v15; // eax
  double v16; // xmm1_8
  struct tagPOINT v17; // rax
  struct tagPOINT v19; // [rsp+30h] [rbp-20h] BYREF
  struct tagRECT v20; // [rsp+38h] [rbp-18h] BYREF

  if ( *(float *)&lprc[7].bottom == 0.0 && *(float *)&lprc[7].right == 0.0 )
  {
    MagnifierExperienceHelper::GetFullScreenMagnifierOffsetForCenterMode(
      (MagnifierExperienceHelper *)lprc,
      a2,
      a3,
      (double *)a4);
  }
  else
  {
    MonitorRectFromPoint = MagnifierExperienceHelper::GetMonitorRectFromPoint(
                             (MagnifierExperienceHelper *)lprc,
                             &v20,
                             a3);
    MagnifierExperienceHelper::SetMonitorRect(lprc, MonitorRectFromPoint);
    MagnifierExperienceHelper::SetMagnificationFactor((MagnifierExperienceHelper *)lprc, (double *)a4);
    v11 = (double)a6[1];
    v19.x = (int)((double)*a6 / *(double *)&lprc[7].left + 0.5);
    v19.y = (int)(v11 / *(double *)&lprc[7].left + 0.5);
    MagnifierExperienceHelper::GetStillZoneFromOffset(lprc, &v20, &v19, a3);
    if ( MagnifierExperienceHelper::ShouldUpdateViewport(lprc, &v19, a3, a5) )
    {
      ViewportDisplacement = MagnifierExperienceHelper::GetViewportDisplacement(v12, a5->x, v20.left, v20.right, a3->x);
      v19.x += ViewportDisplacement;
      v15 = MagnifierExperienceHelper::GetViewportDisplacement(v14, a5->y, v20.top, v20.bottom, a3->y);
      v19.y += v15;
      MagnifierExperienceHelper::ClampToDesktopBounds((MagnifierExperienceHelper *)lprc, &v19);
      v16 = (double)v19.y * *(double *)&lprc[7].left + 0.5;
      v19.x = (int)((double)v19.x * *(double *)&lprc[7].left + 0.5);
      v19.y = (int)v16;
      v17 = v19;
    }
    else
    {
      v17 = *(struct tagPOINT *)a6;
    }
    *a2 = v17;
  }
  return (struct tagPOINT)a2;
}
