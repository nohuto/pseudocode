/*
 * XREFs of ?GetInsertMark@CDefView@@UEAAJPEAH@Z
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    ItemCount = DWORD2(v8);
  }
  else
  {
    ItemCount = IListControl_GetItemCount(*((struct IUnknownVtbl **)this + 158), 0LL);
  }
  *a2 = ItemCount;
  SafeRelease<IUpdatableItemSet>((IUnknown *)&v8);
  return (unsigned int)v5;
}
