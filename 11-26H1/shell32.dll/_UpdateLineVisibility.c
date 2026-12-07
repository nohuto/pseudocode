/*
 * XREFs of ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 * Callers:
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?LoadAboutBitmaps@@YAHPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 * Callees:
 *     ?IsHighContrastOn@@YAHXZ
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
