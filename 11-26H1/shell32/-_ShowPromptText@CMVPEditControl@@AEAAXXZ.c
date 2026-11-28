/*
 * XREFs of ?_ShowPromptText@CMVPEditControl@@AEAAXXZ @ 0x18043FBC8
 * Callers:
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1804402E0 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x18043F0DC (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x18043F13C (-_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x18043F470 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CMVPEditControl::_ShowPromptText(CMVPEditControl *this)
{
  char v2; // al
  char v3; // si
  HWND v4; // rdi
  unsigned int v5; // [rsp+28h] [rbp-30h]

  if ( *((_QWORD *)this + 79) )
  {
    v2 = *((_BYTE *)this + 696);
    if ( v2 >= 0 )
    {
      v3 = (unsigned __int8)v2 >> 1;
      *((_BYTE *)this + 696) = v2 | 2;
      v4 = (HWND)*((_QWORD *)this + 44);
      v5 = SendMessageW(v4, 0xB8u, 0LL, 0LL);
      CMVPEditControl::_ReplaceSel((HWND *)this, *((const unsigned __int16 **)this + 79), 0);
      *((_BYTE *)this + 696) |= 0x80u;
      CMVPEditControl::_ProtectAndSelectPromptText(this);
      CMVPEditControl::_PlaceCursorInPromptText(this);
      *((_BYTE *)this + 696) ^= (*((_BYTE *)this + 696) ^ (2 * v3)) & 2;
      SendMessageW(v4, 0xB9u, v5, 0LL);
    }
  }
}
