/*
 * XREFs of ?_InitKeepAll@CItemTile@@AEAAJXZ @ 0x1803C12F0
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z @ 0x1803BE9D4 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1803C1CFC (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemTile::_InitKeepAll(CItemTile *this)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rdi
  __int64 v5; // rcx
  const unsigned __int16 *ContentString; // rax
  struct DirectUI::Value *v8; // [rsp+20h] [rbp-228h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-220h] BYREF
  unsigned __int16 v10[256]; // [rsp+30h] [rbp-218h] BYREF

  v2 = -2147023728;
  v3 = StrToID(L"tileAction");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
  {
    v5 = *((_QWORD *)this + 26);
    v9 = 0;
    v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 24LL))(v5, &v9);
    if ( v2 >= 0 )
    {
      v8 = 0LL;
      ContentString = DirectUI::Element::GetContentString(Descendent, &v8);
      if ( ContentString )
      {
        v2 = StringCchPrintfW(v10, 0x100uLL, ContentString, v9);
        if ( v2 >= 0 )
          v2 = _SetElement(Descendent, 0LL, v10);
        DirectUI::Value::Release(v8);
      }
    }
  }
  return (unsigned int)v2;
}
