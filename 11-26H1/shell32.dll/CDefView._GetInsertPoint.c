/*
 * XREFs of ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z
 * Callers:
 *     ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_GetInsertPoint(struct IViewSettings **this, struct tagPOINT *a2)
{
  struct IViewSettings *v4; // rcx
  LONG v5; // eax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  if ( !(unsigned int)CDefView::_IsAutoArrange((CDefView *)this) && (IViewSettings_GetFolderFlags(this[173]) & 4) == 0 )
  {
    return 0LL;
  }
  v4 = this[162];
  v7 = 0LL;
  if ( (*(int (__fastcall **)(struct IViewSettings *, __int128 *))(*(_QWORD *)v4 + 160LL))(v4, &v7) < 0 )
  {
    return 0LL;
  }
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
