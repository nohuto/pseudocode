/*
 * XREFs of DPA_Sort
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ
 *     ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 *     DPA_Merge
 * Callees:
 *     __security_check_cookie
 *     _DPA_MergeSort
 */

BOOL __stdcall DPA_Sort(HDPA hdpa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  int v3; // eax
  __int64 v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+3Ch] [rbp-1Ch]
  int v9; // [rsp+44h] [rbp-14h]

  if ( !pfnCompare )
  {
    return 0;
  }
  v3 = *(_DWORD *)hdpa;
  v8 = 0LL;
  v7 = v3;
  v4 = *((_QWORD *)hdpa + 1);
  v9 = 0;
  v6[0] = v4;
  v6[1] = pfnCompare;
  v6[2] = lParam;
  return DPA_MergeSort((__int64)v6);
}
