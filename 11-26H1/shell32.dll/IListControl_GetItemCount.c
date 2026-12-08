/*
 * XREFs of ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 * Callers:
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z
 *     ?_FillDone@CDefView@@AEAAXXZ
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z
 *     ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z
 *     ?GetObjectCount@CDefView@@UEAAJPEAI@Z
 *     ?GetSelectedCount@CDefView@@UEAAJPEAI@Z
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ
 *     ?OnPaintDone@CDefView@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IListControl_GetItemCount(struct IUnknownVtbl *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v3 = 0;
  if ( a1 )
  {
    (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, unsigned int *))a1->QueryInterface + 29))(a1, a2, &v3);
    return v3;
  }
  return result;
}
