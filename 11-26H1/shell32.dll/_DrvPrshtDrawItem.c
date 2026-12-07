/*
 * XREFs of ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z
 *     DrawPie
 */

void __fastcall _DrvPrshtDrawItem(const struct DRIVEPROPSHEETPAGE *a1, const struct tagDRAWITEMSTRUCT *a2)
{
  UINT v4; // edx
  UINT v5; // edx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  int v9; // edx

  v4 = a2->CtlID - 14403;
  if ( !v4 )
  {
    v9 = 14327846;
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v9 = 11316396;
LABEL_12:
    DrawColorRect((__int64)a2->hDC, v9, &a2->rcItem);
    return;
  }
  if ( v5 == 7 )
  {
    v6 = *((_QWORD *)a1 + 15);
    if ( v6 )
    {
      if ( *(_DWORD *)(v6 + 8) )
      {
        v7 = *(_QWORD *)(v6 + 16);
        if ( v7 )
        {
          v8 = 1000 * (v7 - *(_QWORD *)(v6 + 24)) / v7;
        }
        else
        {
          LODWORD(v8) = 1000;
        }
        DrawPie((__int64)a2->hDC, &a2->rcItem.left, v8, *((_DWORD *)a1 + 34));
      }
    }
  }
}
