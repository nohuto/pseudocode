/*
 * XREFs of ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180046568
 * Callers:
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18003DC8C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x18003E760 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x180046420 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1800B3FE8 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800CD9D0 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1801CA020 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1801E33D0 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801FA3CC (-FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z.c)
 *     ?GetObjectCount@CDefView@@UEAAJPEAI@Z @ 0x18033D090 (-GetObjectCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetSelectedCount@CDefView@@UEAAJPEAI@Z @ 0x18033D0E0 (-GetSelectedCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18033D160 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x18033E720 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x18034960C (-_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IListControl_GetItemCount(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v3 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 232LL))(a1, a2, &v3);
    return v3;
  }
  return result;
}
