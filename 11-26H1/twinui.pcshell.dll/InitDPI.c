/*
 * XREFs of InitDPI
 * Callers:
 *     ?AdjustSizeForScale@CPeopleBarFlyoutExperienceManager@@AEAAXPEAUtagSIZE@@@Z
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 *     ?PixelToHimetric@TouchGestureProcessor@@AEAA?AUPoint@Foundation@Windows@winrt@@AEBU2345@@Z
 * Callees:
 *     ?DownlevelIsProcessDPIAware@@YAHXZ
 */

int InitDPI()
{
  int result; // eax
  HDC DC; // rax
  HDC v2; // rbx

  result = DownlevelIsProcessDPIAware();
  if ( dword_18092B7B8 == -1 || dword_18093225C != result )
  {
    dword_18093225C = result;
    DC = GetDC(0LL);
    v2 = DC;
    if ( DC )
    {
      dword_18092B7B8 = GetDeviceCaps(DC, 88);
      dword_18092B7BC = GetDeviceCaps(v2, 90);
      return ReleaseDC(0LL, v2);
    }
    else
    {
      result = 96;
      dword_18092B7B8 = 96;
      dword_18092B7BC = 96;
    }
  }
  return result;
}
