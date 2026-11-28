/*
 * XREFs of ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18036EF40
 * Callers:
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180253A68 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180368CB0 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?LoadAboutBitmaps@@YAHPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18036E928 (-LoadAboutBitmaps@@YAHPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     ?IsHighContrastOn@@YAHXZ @ 0x180368ECC (-IsHighContrastOn@@YAHXZ.c)
 */

void __fastcall _UpdateLineVisibility(HWND hDlg, struct ABOUT_PARAMS *a2)
{
  HWND DlgItem; // rax
  int v5; // edx

  if ( (unsigned int)IsHighContrastOn() || !*((_QWORD *)a2 + 4) )
  {
    DlgItem = GetDlgItem(hDlg, 13095);
    v5 = 0;
  }
  else
  {
    DlgItem = GetDlgItem(hDlg, 13095);
    v5 = 1;
  }
  ShowWindow(DlgItem, v5);
}
