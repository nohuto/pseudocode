/*
 * XREFs of ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z @ 0x1802971AC
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180296C40 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z @ 0x180294EE4 (-DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z.c)
 *     DrawPie @ 0x1804347B0 (DrawPie.c)
 */

void __fastcall _DrvPrshtDrawItem(const struct DRIVEPROPSHEETPAGE *a1, const struct tagDRAWITEMSTRUCT *a2)
{
  UINT v3; // edx
  UINT v4; // edx
  __int64 v5; // rdx
  int v6; // edx

  v3 = a2->CtlID - 14403;
  if ( !v3 )
  {
    v6 = 14327846;
    goto LABEL_9;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v6 = 11316396;
LABEL_9:
    DrawColorRect(a2->hDC, v6, &a2->rcItem);
    return;
  }
  if ( v4 == 7 )
  {
    v5 = *((_QWORD *)a1 + 15);
    if ( v5 )
    {
      if ( *(_DWORD *)(v5 + 8) )
        DrawPie(a2->hDC);
    }
  }
}
