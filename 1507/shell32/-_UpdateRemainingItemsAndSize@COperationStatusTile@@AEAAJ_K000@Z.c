/*
 * XREFs of ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z @ 0x180343978
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1803354E0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     AddCommas64 @ 0x18001C678 (AddCommas64.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x180209D14 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

int __fastcall COperationStatusTile::_UpdateRemainingItemsAndSize(
        DirectUI::Element **this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  int result; // eax
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v11[264]; // [rsp+30h] [rbp-658h] BYREF
  WCHAR pszBuf[264]; // [rsp+240h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+450h] [rbp-238h] BYREF

  AddCommas64(a3 - a2, v11, 0x104u);
  StrFormatByteSizeW(a5 - a4, pszBuf, 0x104u);
  result = _FormatMessageFromId(0x8085u, Buffer, 0x104u, v11, pszBuf);
  if ( result >= 0 )
  {
    v9 = StrToID(L"eltItemsRemaining", v8);
    Descendent = DirectUI::Element::FindDescendent(this[19], v9);
    return DirectUI::Element::SetContentString(Descendent, Buffer);
  }
  return result;
}
