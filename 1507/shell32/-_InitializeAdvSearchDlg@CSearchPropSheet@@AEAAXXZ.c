/*
 * XREFs of ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x1804C0990
 * Callers:
 *     ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x1804C0848 (-DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_RestoreDefaults@CSearchPropSheet@@AEAAXXZ @ 0x1804C0A50 (-_RestoreDefaults@CSearchPropSheet@@AEAAXXZ.c)
 * Callees:
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x1805564FC (-GetSearchOptionValue@@YAHK@Z.c)
 */

void __fastcall CSearchPropSheet::_InitializeAdvSearchDlg(CSearchPropSheet *this)
{
  UINT v1; // ebp
  _DWORD *v2; // rsi
  unsigned int i; // edi
  int SearchOptionValue; // eax

  v1 = 0;
  v2 = (_DWORD *)((char *)this + 8);
  for ( i = 0; i < 6; ++i )
  {
    SearchOptionValue = GetSearchOptionValue(i);
    *v2++ = SearchOptionValue;
  }
  if ( *(_QWORD *)this )
  {
    LOBYTE(v1) = *((_DWORD *)this + 2) == 0;
    CheckDlgButton(*(HWND *)this, 30978, v1);
    CheckDlgButton(*(HWND *)this, 30982, *((_DWORD *)this + 4));
    CheckDlgButton(*(HWND *)this, 30983, *((_DWORD *)this + 5));
    CheckDlgButton(*(HWND *)this, 30984, *((_DWORD *)this + 6));
    CheckDlgButton(*(HWND *)this, 30985, *((_DWORD *)this + 7));
  }
}
