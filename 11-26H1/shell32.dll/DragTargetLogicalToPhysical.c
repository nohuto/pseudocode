/*
 * XREFs of DragTargetLogicalToPhysical
 * Callers:
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z
 *     ?RescaleDragImageForTargetMonitor@CDragDropHelper@@AEAAJPEA_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 */

int __fastcall DragTargetLogicalToPhysical(HWND hwnd)
{
  HMONITOR v2; // rax
  tagPOINT v3; // rcx
  DWORD v4; // edx
  int v5; // edx
  tagPOINT Point; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  Point = 0LL;
  if ( hwnd )
  {
    v2 = MonitorFromWindow(hwnd, 2u);
  }
  else
  {
    if ( GetCursorPos(&Point) )
    {
      v3 = Point;
      v4 = 2;
    }
    else
    {
      v4 = 1;
      v3 = 0LL;
    }
    v2 = MonitorFromPoint(v3, v4);
  }
  v8 = 0;
  if ( (int)GetScaleFactorForMonitor((__int64)v2, (__int64)&v8) < 0 || !v8 )
  {
    return 80;
  }
  if ( v8 > 100 )
  {
    v5 = 125;
    if ( v8 > 125 )
    {
      v5 = 150;
      if ( v8 > 150 )
      {
        v5 = 200;
        if ( v8 > 200 )
        {
          v5 = 250;
          if ( v8 > 250 )
          {
            v5 = 400;
            if ( v8 <= 300 )
            {
              v5 = 300;
            }
          }
        }
      }
    }
  }
  else
  {
    v5 = 100;
  }
  return MulDiv(80, v5, 100);
}
