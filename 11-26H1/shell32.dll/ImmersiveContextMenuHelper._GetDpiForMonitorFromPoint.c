/*
 * XREFs of ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z
 * Callers:
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 */

__int64 __fastcall ImmersiveContextMenuHelper::_GetDpiForMonitorFromPoint(POINT *this, struct tagPOINT *a2)
{
  POINT v2; // rcx
  HMONITOR v3; // rax
  POINT pt; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF
  int v8; // [rsp+48h] [rbp+20h] BYREF

  if ( this )
  {
    v2 = *this;
  }
  else
  {
    pt = 0LL;
    v2 = 0LL;
  }
  v3 = MonitorFromPoint(v2, 2u);
  v6 = 0;
  v7 = 0;
  if ( (int)GetDpiForMonitor((__int64)v3, 0LL, (__int64)&v6, (__int64)&v7) >= 0 )
  {
    return v6;
  }
  pt.x = 0;
  SHComputeDPI(0LL, (int *)&pt, &v8);
  return (unsigned int)pt.x;
}
