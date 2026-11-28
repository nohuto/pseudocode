/*
 * XREFs of ?IsHighContrastOn@@YAHXZ @ 0x18029FC54
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18029FA60 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?PaintAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18029FEDC (-PaintAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1802A0104 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 IsHighContrastOn(void)
{
  unsigned int v0; // ebx
  _QWORD pvParam[2]; // [rsp+20h] [rbp-28h] BYREF

  pvParam[0] = 16LL;
  v0 = 0;
  pvParam[1] = 0LL;
  if ( SystemParametersInfoW(0x42u, 0, pvParam, 0) )
    return BYTE4(pvParam[0]) & 1;
  return v0;
}
