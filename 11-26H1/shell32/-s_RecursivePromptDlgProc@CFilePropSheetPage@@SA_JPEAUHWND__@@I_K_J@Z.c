/*
 * XREFs of ?s_RecursivePromptDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1803DC390
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInitRecursivePrompt@CFilePropSheetPage@@AEAAXPEAUHWND__@@@Z @ 0x1803DB788 (-_OnInitRecursivePrompt@CFilePropSheetPage@@AEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::s_RecursivePromptDlgProc(HWND a1, int a2, __int16 a3, CFilePropSheetPage *a4)
{
  LONG_PTR WindowLongPtrW; // r14
  int v9; // edi

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v9 = a2 - 272;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      if ( a3 == 1 )
      {
        *(_DWORD *)(WindowLongPtrW + 1296) = IsDlgButtonChecked(a1, 13165) == 1;
      }
      else if ( a3 != 2 )
      {
        return 0LL;
      }
      EndDialog(a1, a3 != 2);
    }
    return 0LL;
  }
  SetWindowLongPtrW(a1, 16, (LONG_PTR)a4);
  CFilePropSheetPage::_OnInitRecursivePrompt(a4, a1);
  return 1LL;
}
