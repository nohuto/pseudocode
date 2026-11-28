/*
 * XREFs of ?_InitAccName@CItemTile@@AEAAJXZ @ 0x1803C085C
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z @ 0x1803BE9D4 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CItemTile::_InitAccName(CItemTile *this)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rdi
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  struct DirectUI::Value *v9; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147023728;
  v3 = StrToID(L"tileAction");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
  {
    v9 = 0LL;
    ContentString = DirectUI::Element::GetContentString(Descendent, &v9);
    if ( ContentString )
    {
      v6 = StrToID(L"tileMain");
      v7 = DirectUI::Element::FindDescendent(this, v6);
      if ( v7 )
        v2 = DirectUI::Element::SetAccName(v7, ContentString);
      DirectUI::Value::Release(v9);
    }
  }
  return v2;
}
