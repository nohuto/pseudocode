/*
 * XREFs of IListView_GetItemState
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IListView_GetItemState(__int64 a1, __int64 a2)
{
  unsigned int v3; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64, __int64, __int64, unsigned int *))(*(_QWORD *)a1 + 152LL))(
         a1,
         a2,
         0xFFFFFFFFLL,
         2LL,
         &v3) >= 0 )
  {
    return v3;
  }
  else
  {
    return 0LL;
  }
}
