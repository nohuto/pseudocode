/*
 * XREFs of ?SetEditFocus@@YAXPEAUHWND__@@@Z
 * Callers:
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SetEditFocus(HWND a1)
{
  SetFocus(a1);
  SendMessageW(a1, 0xB1u, 0LL, -1LL);
}
