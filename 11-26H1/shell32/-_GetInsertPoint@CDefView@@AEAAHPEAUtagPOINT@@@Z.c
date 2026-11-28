/*
 * XREFs of ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1801CD984
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801CD6C8 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x18033E720 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x180348FB4 (-_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18003FC34 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x18003FFEC (-_IsAutoArrange@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_GetInsertPoint(struct IViewSettings **this, struct tagPOINT *a2)
{
  struct IViewSettings *v4; // rcx
  LONG v5; // eax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  if ( !(unsigned int)CDefView::_IsAutoArrange((CDefView *)this) && (IViewSettings_GetFolderFlags(this[173]) & 4) == 0 )
    return 0LL;
  v4 = this[162];
  v7 = 0LL;
  if ( (*(int (__fastcall **)(struct IViewSettings *, __int128 *))(*(_QWORD *)v4 + 160LL))(v4, &v7) < 0 )
    return 0LL;
  if ( (IViewSettings_GetFolderFlags(this[173]) & 0x800) != 0 )
  {
    a2->x = (DWORD2(v7) + (int)v7) / 2;
    v5 = DWORD1(v7);
  }
  else
  {
    a2->x = v7;
    v5 = (DWORD1(v7) + HIDWORD(v7)) / 2;
  }
  a2->y = v5;
  return 1LL;
}
