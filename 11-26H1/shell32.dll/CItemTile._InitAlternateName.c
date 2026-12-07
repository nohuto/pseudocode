/*
 * XREFs of ?_InitAlternateName@CItemTile@@AEAAJXZ
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FreeConfirmConflictItem
 */

__int64 __fastcall CItemTile::_InitAlternateName(CItemTile *this)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rbp
  __int64 v5; // rcx
  const WCHAR *ContentString; // rax
  const unsigned __int16 *v7; // rsi
  unsigned __int64 v8; // r14
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  __int128 v13; // [rsp+28h] [rbp-50h] BYREF
  __int128 v14; // [rsp+38h] [rbp-40h]
  __int128 v15; // [rsp+48h] [rbp-30h]

  v2 = -2147023728;
  v3 = StrToID((__int64)L"tileExplanation");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v3);
  if ( Descendent )
  {
    v5 = *((_QWORD *)this + 26);
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v5 + 32LL))(v5, 0LL, &v13);
    if ( v2 >= 0 )
    {
      v12 = 0LL;
      ContentString = (const WCHAR *)DirectUI::Element::GetContentString((__int64)Descendent, (__int64)&v12);
      v7 = ContentString;
      if ( ContentString )
      {
        v8 = lstrlenW(ContentString) + 260;
        v9 = (unsigned __int16 *)operator new(saturated_mul(v8, 2uLL));
        v10 = v9;
        if ( v9 )
        {
          v2 = StringCchPrintfW(v9, v8, v7, (_QWORD)v14);
          if ( v2 >= 0 )
          {
            v2 = _SetElement(Descendent, 0LL, v10);
          }
          CZeroInitNew::operator delete(v10);
        }
        DirectUI::Value::Release(v12);
      }
      FreeConfirmConflictItem((__int64 *)&v13);
    }
  }
  return (unsigned int)v2;
}
