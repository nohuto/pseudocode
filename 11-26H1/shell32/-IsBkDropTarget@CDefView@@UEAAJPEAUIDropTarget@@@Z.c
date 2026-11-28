/*
 * XREFs of ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x18033E720
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180046568 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1801CD984 (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1801E33D0 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x180231AD4 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x180348FB4 (-_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CDefView::IsBkDropTarget(CDefView *this, struct IDropTarget *a2)
{
  __int64 *v2; // rsi
  BOOL v4; // ebx
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+38h] [rbp-30h] BYREF
  struct tagPOINT v9; // [rsp+48h] [rbp-20h] BYREF

  v2 = (__int64 *)((char *)this + 1272);
  if ( (*((char *)this + 864) >= 0 || (unsigned int)IListControl_GetItemCount(*v2, 1LL))
    && (v9 = 0LL, v7 = 0, !(unsigned int)CDefView::_GetInsertPoint((struct IViewSettings **)this - 3, &v9))
    && (int)CDefView::GetInsertMark((CDefView *)((char *)this + 8), &v7) < 0
    && (unsigned int)CDefView::_IsPositionableView((struct IViewSettings **)this - 3) )
  {
    v4 = 1;
    if ( *v2 )
    {
      if ( CDefView::_GetDropPoint((CDefView *)((char *)this - 24), &v9) )
      {
        (*(void (__fastcall **)(__int64, __int64, struct tagPOINT *, __int64, struct tagPOINT *))(*(_QWORD *)*v2 + 112LL))(
          *v2,
          2LL,
          &v9,
          1LL,
          &v9);
        v5 = *v2;
        v8 = 0LL;
        v4 = 0;
        if ( (*(int (__fastcall **)(__int64, struct tagPOINT *, _QWORD, __int128 *))(*(_QWORD *)v5 + 120LL))(
               v5,
               &v9,
               0LL,
               &v8) >= 0 )
        {
          if ( (_QWORD)v8 )
            v4 = *((_DWORD *)this + 137) == 0;
          SafeRelease<IUpdatableItemSet>((__int64 *)&v8);
        }
      }
    }
  }
  else
  {
    return 0;
  }
  return v4;
}
