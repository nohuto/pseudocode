/*
 * XREFs of ?GetItemPosition@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z @ 0x18033CB60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18016540C (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::GetItemPosition(CDefView *this, const struct _ITEMID_CHILD *a2, struct tagPOINT *a3)
{
  int Item; // ebx
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  Item = CDefView::_FindItem((CDefView *)((char *)this - 8), a2, (struct tagLCITEM *)&v7);
  if ( Item >= 0 )
  {
    Item = (*(__int64 (__fastcall **)(_QWORD, __int128 *, struct tagPOINT *))(**((_QWORD **)this + 161) + 216LL))(
             *((_QWORD *)this + 161),
             &v7,
             a3);
    SafeRelease<IUpdatableItemSet>((__int64 *)&v7);
  }
  return (unsigned int)Item;
}
