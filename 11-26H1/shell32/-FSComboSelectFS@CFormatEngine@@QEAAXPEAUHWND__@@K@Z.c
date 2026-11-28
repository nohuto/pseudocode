/*
 * XREFs of ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z @ 0x1802D4730
 * Callers:
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x1802D459C (-FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z.c)
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802D4BF0 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFormatEngine::FSComboSelectFS(CFormatEngine *this, HWND a2, unsigned __int16 a3)
{
  int i; // ebx

  for ( i = 0; i < (int)SendMessageW(a2, 0x146u, 0LL, 0LL); ++i )
  {
    if ( (*(_WORD *)(*((_QWORD *)this + 106) + 208LL * (int)SendMessageW(a2, 0x150u, i, 0LL)) & a3) != 0 )
    {
      SendMessageW(a2, 0x14Eu, i, 0LL);
      return;
    }
  }
}
