/*
 * XREFs of ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x1801013D4
 * Callers:
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x180101280 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x180357F90 (-Show@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoComplete::_RemoveCompletion(HWND *this)
{
  if ( (*((_BYTE *)this + 1244) & 8) != 0 )
  {
    SendMessageW(this[140], 0xC2u, 0LL, (LPARAM)&pvParam);
    *((_DWORD *)this + 311) &= ~8u;
  }
}
