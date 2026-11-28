/*
 * XREFs of ?_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z @ 0x18000CC88
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18000CEF8 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetLineHelper@CProgressDialogUI@@AEAAJKPEBGH@Z @ 0x18000CC04 (-_SetLineHelper@CProgressDialogUI@@AEAAJKPEBGH@Z.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 */

void __fastcall CProgressDialogUI::_HandleChangeLine(HWND *this, unsigned int a2, const unsigned __int16 *a3, int a4)
{
  __int64 v4; // rbx

  v4 = a2;
  if ( a2 <= 2 )
  {
    CProgressDialogUI::_SetLineHelper((CProgressDialogUI *)this, a2, a3, a4);
LABEL_3:
    g_pfn_Str_SetPtrW((LPWSTR *)&this[v4 + 71], a3);
    *((_DWORD *)this + v4 + 152) = a4;
    return;
  }
  if ( a2 == 3 )
    goto LABEL_3;
  if ( a2 == 4 )
  {
    SetWindowTextW(this[34], a3);
    goto LABEL_3;
  }
}
