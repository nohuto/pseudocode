/*
 * XREFs of IListView_GetItemState @ 0x180510584
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18003E104 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18041DF60 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z @ 0x18041E340 (-Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IListView_GetItemState(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // edi
  unsigned int v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = a4;
  v4 = 0;
  if ( a1
    && (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64, unsigned int *))(*(_QWORD *)a1 + 152LL))(
         a1,
         a2,
         0xFFFFFFFFLL,
         2LL,
         &v6) >= 0 )
  {
    return v6;
  }
  return v4;
}
