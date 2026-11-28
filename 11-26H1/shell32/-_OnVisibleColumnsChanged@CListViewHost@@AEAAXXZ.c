/*
 * XREFs of ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800BE5D4
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800BDD70 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x1800BED40 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800BE784 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800BE828 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800BE8A0 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnVisibleColumnsChanged(CListViewHost *this)
{
  HWND v2; // rcx
  unsigned int ListViewColumnCount; // ebx
  unsigned int i; // ebx
  unsigned int v5; // r8d
  signed int v6; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h] BYREF
  struct _tagpropertykey rguid1; // [rsp+40h] [rbp-40h] BYREF
  GUID rguid2; // [rsp+58h] [rbp-28h] BYREF
  int v10; // [rsp+68h] [rbp-18h]

  v2 = (HWND)*((_QWORD *)this + 109);
  if ( v2 )
  {
    if ( !*((_DWORD *)this + 267) )
      SendMessageW(v2, 0xBu, 0LL, 0LL);
    ++*((_DWORD *)this + 267);
  }
  v7 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 131) + 120LL))(
         *((_QWORD *)this + 131),
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v7) >= 0 )
  {
    ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
    v6 = 0;
    (*(void (__fastcall **)(__int64, signed int *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    while ( (--ListViewColumnCount & 0x80000000) == 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 114) + 536LL))(
        *((_QWORD *)this + 114),
        ListViewColumnCount);
    rguid2 = 0LL;
    v10 = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *))(**((_QWORD **)this + 131) + 208LL))(
      *((_QWORD *)this + 131),
      0LL,
      0LL,
      &rguid2);
    for ( i = 0; (int)i < v6; ++i )
    {
      memset(&rguid1, 0, sizeof(rguid1));
      if ( (*(int (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v7 + 32LL))(v7, i, &rguid1) >= 0 )
      {
        if ( rguid1.pid == v10 && IsEqualGUID(&rguid1.fmtid, &rguid2) )
          v5 = 0;
        else
          v5 = i;
        CListViewHost::_AddColumnToListView(this, &rguid1, v5, i);
      }
    }
  }
  CListViewHost::_SetRedraw(this, 1);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
}
