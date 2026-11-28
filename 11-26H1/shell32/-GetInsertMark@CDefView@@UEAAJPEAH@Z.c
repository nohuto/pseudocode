/*
 * XREFs of ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1801E33D0
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801CD6C8 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x18033E720 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180046568 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::GetInsertMark(CDefView *this, int *a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  int ItemCount; // eax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 158);
  v8 = 0LL;
  if ( !v3 )
  {
    v5 = -2147467259;
    goto LABEL_8;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 152LL))(v3, &v8);
  if ( v5 < 0 )
  {
LABEL_8:
    *a2 = -1;
    return (unsigned int)v5;
  }
  if ( (_QWORD)v8 )
    ItemCount = DWORD2(v8);
  else
    ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 158), 0LL);
  *a2 = ItemCount;
  SafeRelease<IUpdatableItemSet>((__int64 *)&v8);
  return (unsigned int)v5;
}
