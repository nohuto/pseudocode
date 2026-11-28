/*
 * XREFs of ?BaseDlgPropSheetCallback@CBaseDlg@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x180484080
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBaseDlg@@QEAAKXZ @ 0x180484230 (-Release@CBaseDlg@@QEAAKXZ.c)
 */

__int64 __fastcall CBaseDlg::BaseDlgPropSheetCallback(HWND a1, int a2, struct _PROPSHEETPAGEW *a3)
{
  CBaseDlg *lParam; // rcx
  unsigned int v4; // ebx
  int v5; // edx

  lParam = (CBaseDlg *)a3->lParam;
  v4 = 0;
  v5 = a2 - 1;
  if ( v5 )
  {
    return v5 == 1;
  }
  else if ( lParam )
  {
    CBaseDlg::Release(lParam);
  }
  return v4;
}
