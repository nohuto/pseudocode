/*
 * XREFs of ?_InitAccName@CItemTile@@AEAAJXZ @ 0x1803E97D8
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x1803E84E8 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CItemTile::_InitAccName(CItemTile *this, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v6; // rdx
  const unsigned __int16 *ContentString; // rdi
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  struct DirectUI::Value *v11; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147023728;
  v4 = StrToID(L"tileAction", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    ContentString = DirectUI::Element::GetContentString(Descendent, &v11);
    if ( ContentString )
    {
      v8 = StrToID(L"tileMain", v6);
      v9 = DirectUI::Element::FindDescendent(this, v8);
      if ( v9 )
        v3 = DirectUI::Element::SetAccName(v9, ContentString);
      DirectUI::Value::Release(v11);
    }
  }
  return v3;
}
