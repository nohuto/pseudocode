/*
 * XREFs of ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x1804905DC
 * Callers:
 *     ?SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048DA50 (-SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800BE828 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     IsFilteredByProperty @ 0x1800BEB34 (IsFilteredByProperty.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800BF0DC (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_UpdateFilterColumnUI(CListViewHost *this)
{
  unsigned int v2; // edi
  unsigned int ListViewColumnCount; // esi
  __int64 v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // r14d
  unsigned int v8; // eax
  __int64 v9; // rcx
  _OWORD v10[3]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v11; // [rsp+60h] [rbp+17h]
  struct _tagpropertykey v12; // [rsp+68h] [rbp+1Fh] BYREF

  v2 = 0;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( ListViewColumnCount )
  {
    do
    {
      v4 = *((_QWORD *)this + 131);
      memset(&v12, 0, sizeof(v12));
      if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v4 + 208LL))(
             v4,
             1LL,
             v2,
             &v12) < 0 )
        goto LABEL_10;
      v5 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v2);
      v6 = *((_QWORD *)this + 114);
      v7 = v5;
      memset(v10, 0, sizeof(v10));
      v11 = 0LL;
      LODWORD(v10[0]) = 1;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v6 + 488LL))(v6, v5, v10) < 0 )
        goto LABEL_10;
      if ( (unsigned int)IsFilteredByProperty(
                           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 110),
                           *((_QWORD *)this + 106),
                           &v12) )
      {
        if ( (DWORD1(v10[0]) & 0x2000000) == 0 )
        {
          v8 = DWORD1(v10[0]) | 0x2000000;
LABEL_9:
          v9 = *((_QWORD *)this + 114);
          DWORD1(v10[0]) = v8;
          (*(void (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v9 + 496LL))(v9, v7, v10);
        }
      }
      else if ( (DWORD1(v10[0]) & 0x2000000) != 0 )
      {
        v8 = DWORD1(v10[0]) & 0xFDFFFFFF;
        goto LABEL_9;
      }
LABEL_10:
      ++v2;
    }
    while ( v2 < ListViewColumnCount );
  }
}
