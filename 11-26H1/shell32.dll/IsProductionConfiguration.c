/*
 * XREFs of ?IsProductionConfiguration@@YA_NXZ
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ
 * Callees:
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=1
char IsProductionConfiguration(void)
{
  int v1; // [rsp+20h] [rbp-18h] BYREF

  if ( dword_18072C100 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18072C100);
    if ( dword_18072C100 == -1 )
    {
      v1 = 1;
      WldpIsProductionConfiguration((__int64)&v1);
      byte_18072C104 = v1 != 0;
      Init_thread_footer(&dword_18072C100);
    }
  }
  return byte_18072C104;
}
