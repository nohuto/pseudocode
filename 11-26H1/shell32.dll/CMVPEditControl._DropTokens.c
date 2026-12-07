/*
 * XREFs of ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z
 * Callers:
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ
 *     ?QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z
 * Callees:
 *     ?_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ
 *     __security_check_cookie
 *     DSA_GetItemPtr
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
  const struct _GUID *v14; // r8
  __int64 result; // rax
  struct _charrange v16; // [rsp+20h] [rbp-38h] BYREF

  v4 = *((_BYTE *)this + 696);
  v16 = 0LL;
  v5 = v4 | 2;
  v6 = v4 >> 1;
  *((_BYTE *)this + 696) = v5;
  CMVPEditControl::_GetCharacterSelRange((HWND *)this, &v16);
  v9 = a3
    && !CMVPEditControl::_CursorInFreeText(this, v16.cpMin)
    && !CMVPEditControl::_CursorInFreeText(this, v16.cpMax);
  if ( *a2 )
  {
    v10 = *(_DWORD *)*a2;
  }
  else
  {
    v10 = 0;
  }
  inserted = 0;
  v12 = 0;
  do
  {
    if ( v12 >= v10 )
    {
      break;
    }
    ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(*a2, v12);
    if ( v9 )
    {
      inserted = CMVPEditControl::_InsertToken((HWND *)this, (const struct MVPTOKENDATA *)ItemPtr, v14);
    }
    else
    {
      CMVPEditControl::_ReplaceSel((HWND *)this, ItemPtr[1], 1);
      CMVPEditControl::_UpdateCurrentText(this);
    }
    ++v12;
  }
  while ( inserted >= 0 );
  result = (unsigned int)inserted;
  *((_BYTE *)this + 696) ^= (*((_BYTE *)this + 696) ^ (2 * v6)) & 2;
  return result;
}
