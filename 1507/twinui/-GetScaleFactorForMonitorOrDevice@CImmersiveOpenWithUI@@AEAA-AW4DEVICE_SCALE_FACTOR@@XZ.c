/*
 * XREFs of ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x1802722D8
 * Callers:
 *     ?OnListenedPropertyChanged@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180273320 (-OnListenedPropertyChanged@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@H.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18027686C (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice(CImmersiveOpenWithUI *this)
{
  HMONITOR v1; // rax
  HWND v3; // rcx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( (*((_BYTE *)this + 408) & 0x20) != 0 )
  {
    v1 = MonitorFromPoint(*(POINT *)((char *)this + 432), 2u);
  }
  else
  {
    v3 = (HWND)*((_QWORD *)this + 6);
    if ( v3 )
      v1 = MonitorFromWindow(v3, 2u);
  }
  v5 = 100;
  if ( v1 && (int)GetScaleFactorForMonitor(v1, &v5) >= 0 )
    return v5;
  else
    return GetScaleFactorForDevice(*((unsigned int *)this + 103));
}
