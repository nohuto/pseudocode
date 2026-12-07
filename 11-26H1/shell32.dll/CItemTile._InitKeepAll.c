/*
 * XREFs of ?_InitKeepAll@CItemTile@@AEAAJXZ
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z
 * Callees:
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CItemTile::_InitKeepAll(CItemTile *this)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rdi
  __int64 v5; // rcx
  const unsigned __int16 *ContentString; // rax
  __int64 v8; // [rsp+20h] [rbp-228h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-220h] BYREF
  unsigned __int16 v10[256]; // [rsp+30h] [rbp-218h] BYREF

  v2 = -2147023728;
  v3 = StrToID((__int64)L"tileAction");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v3);
  if ( Descendent )
  {
    v5 = *((_QWORD *)this + 26);
    v9 = 0;
    v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 24LL))(v5, &v9);
    if ( v2 >= 0 )
    {
      v8 = 0LL;
      ContentString = (const unsigned __int16 *)DirectUI::Element::GetContentString((__int64)Descendent, (__int64)&v8);
      if ( ContentString )
      {
        v2 = StringCchPrintfW(v10, 0x100uLL, ContentString, v9);
        if ( v2 >= 0 )
        {
          v2 = _SetElement(Descendent, 0LL, v10);
        }
        DirectUI::Value::Release(v8);
      }
    }
  }
  return (unsigned int)v2;
}
