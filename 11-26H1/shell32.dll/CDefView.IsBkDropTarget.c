/*
 * XREFs of ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z
 *     ?_IsPositionableView@CDefView@@AEAAHXZ
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CDefView::IsBkDropTarget(CDefView *this, struct IDropTarget *a2)
{
  struct IUnknownVtbl **v2; // rsi
  BOOL v4; // ebx
  struct IUnknownVtbl *v5; // rcx
  int v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+38h] [rbp-30h] BYREF
  struct tagPOINT v9; // [rsp+48h] [rbp-20h] BYREF

  v2 = (struct IUnknownVtbl **)((char *)this + 1272);
  if ( (*((char *)this + 864) >= 0 || (unsigned int)IListControl_GetItemCount(*v2, 1LL))
    && (v9 = 0LL, v7 = 0, !(unsigned int)CDefView::_GetInsertPoint((struct IViewSettings **)this - 3, &v9))
    && (int)CDefView::GetInsertMark((CDefView *)((char *)this + 8), &v7) < 0
    && (unsigned int)CDefView::_IsPositionableView((struct IViewSettings **)this - 3) )
  {
    v4 = 1;
    if ( *v2 )
    {
      if ( (unsigned int)CDefView::_GetDropPoint((CDefView *)((char *)this - 24), &v9) )
      {
        (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, struct tagPOINT *, __int64, struct tagPOINT *))(*v2)->QueryInterface
         + 14))(
          *v2,
          2LL,
          &v9,
          1LL,
          &v9);
        v5 = *v2;
        v8 = 0LL;
        v4 = 0;
        if ( (*((int (__fastcall **)(struct IUnknownVtbl *, struct tagPOINT *, _QWORD, __int128 *))v5->QueryInterface
              + 15))(
               v5,
               &v9,
               0LL,
               &v8) >= 0 )
        {
          if ( (_QWORD)v8 )
          {
            v4 = *((_DWORD *)this + 137) == 0;
          }
          SafeRelease<IUpdatableItemSet>((IUnknown *)&v8);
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
