/*
 * XREFs of ?GetSelectionState@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18033D220
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18016540C (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::GetSelectionState(CDefView *this, const struct _ITEMID_CHILD *a2, unsigned int *a3)
{
  int Item; // edi
  __int64 v6; // rcx
  char v7; // al
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0;
  v10 = 0LL;
  Item = CDefView::_FindItem((CDefView *)((char *)this - 8), a2, (struct tagLCITEM *)&v10);
  if ( Item >= 0 )
  {
    v6 = *((_QWORD *)this + 161);
    v9 = 0;
    if ( v6 )
    {
      Item = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v6 + 176LL))(v6, &v10, &v9);
      if ( Item >= 0 )
      {
        v7 = v9;
        if ( (v9 & 2) != 0 )
          *a3 |= 0x10u;
        if ( (v7 & 1) != 0 )
          *a3 |= 1u;
        if ( (v7 & 8) != 0 )
          *a3 |= 0x100u;
        if ( (v7 & 0x10) != 0 )
          *a3 |= 0x200u;
      }
    }
    else
    {
      Item = -2147467259;
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v10);
  }
  return (unsigned int)Item;
}
