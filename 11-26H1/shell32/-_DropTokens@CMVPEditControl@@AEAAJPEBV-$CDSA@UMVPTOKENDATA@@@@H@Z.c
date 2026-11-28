/*
 * XREFs of ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x18043BF3C
 * Callers:
 *     ?QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z @ 0x18043B1A0 (-QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18043C538 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z @ 0x18043BE04 (-_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18043C988 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x18043D384 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x18043F470 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180440184 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_DropTokens(CMVPEditControl *this, HDSA *a2, int a3)
{
  unsigned __int8 v4; // di
  char v5; // al
  char v6; // di
  BOOL v9; // r15d
  unsigned int v10; // r14d
  int inserted; // ebp
  unsigned int v12; // ebx
  const unsigned __int16 **ItemPtr; // rax
  __int64 result; // rax
  struct _charrange v15; // [rsp+20h] [rbp-38h] BYREF

  v4 = *((_BYTE *)this + 696);
  v15 = 0LL;
  v5 = v4 | 2;
  v6 = v4 >> 1;
  *((_BYTE *)this + 696) = v5;
  CMVPEditControl::_GetCharacterSelRange(this, &v15);
  v9 = a3
    && !CMVPEditControl::_CursorInFreeText(this, v15.cpMin)
    && !CMVPEditControl::_CursorInFreeText(this, v15.cpMax);
  if ( *a2 )
    v10 = *(_DWORD *)*a2;
  else
    v10 = 0;
  inserted = 0;
  v12 = 0;
  do
  {
    if ( v12 >= v10 )
      break;
    ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(*a2, v12);
    if ( v9 )
    {
      inserted = CMVPEditControl::_InsertToken(this, (const struct MVPTOKENDATA *)ItemPtr);
    }
    else
    {
      CMVPEditControl::_ReplaceSel(this, ItemPtr[1], 1);
      CMVPEditControl::_UpdateCurrentText(this);
    }
    ++v12;
  }
  while ( inserted >= 0 );
  result = (unsigned int)inserted;
  *((_BYTE *)this + 696) ^= (*((_BYTE *)this + 696) ^ (2 * v6)) & 2;
  return result;
}
