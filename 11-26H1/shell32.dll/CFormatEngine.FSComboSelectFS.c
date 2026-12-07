/*
 * XREFs of ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z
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
