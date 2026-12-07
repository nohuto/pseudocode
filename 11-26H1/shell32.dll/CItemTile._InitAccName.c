/*
 * XREFs of ?_InitAccName@CItemTile@@AEAAJXZ
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CItemTile::_InitAccName(CItemTile *this)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  __int64 ContentString; // rdi
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147023728;
  v3 = StrToID((__int64)L"tileAction");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v3);
  if ( Descendent )
  {
    v9 = 0LL;
    ContentString = DirectUI::Element::GetContentString(Descendent, (__int64)&v9);
    if ( ContentString )
    {
      v6 = StrToID((__int64)L"tileMain");
      v7 = DirectUI::Element::FindDescendent((__int64)this, v6);
      if ( v7 )
      {
        v2 = DirectUI::Element::SetAccName(v7, ContentString);
      }
      DirectUI::Value::Release(v9);
    }
  }
  return v2;
}
