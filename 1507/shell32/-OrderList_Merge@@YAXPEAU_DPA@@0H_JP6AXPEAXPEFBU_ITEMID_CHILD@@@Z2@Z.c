/*
 * XREFs of ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x180512564
 * Callers:
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18053F09C (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x180038BF0 (DPA_EnumCallback.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_Sort @ 0x1800A8580 (DPA_Sort.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Merge @ 0x180559980 (DPA_Merge.c)
 */

void __fastcall OrderList_Merge(
        struct _DPA *a1,
        HDPA hdpaSrc,
        int a3,
        LPARAM a4,
        void (*a5)(void *, const struct _ITEMID_CHILD *),
        void *a6)
{
  int v6; // ebp
  void *v7; // r15
  int v11; // r12d
  __int64 i; // rdi
  __int64 v13; // rsi
  __int64 *v14; // [rsp+68h] [rbp+10h]

  v6 = 0;
  v7 = (void *)a3;
  if ( *(_DWORD *)a4 == 2 )
  {
    *(_DWORD *)a4 = 0;
    v6 = 1;
  }
  g_pfn_DPA_Sort(a1, (PFNDACOMPARE)OrderItem_Compare, a4);
  v14 = (__int64 *)(a4 + 16);
  v11 = 0;
  (***(void (__fastcall ****)(_QWORD, GUID *, __int64))(a4 + 8))(
    *(_QWORD *)(a4 + 8),
    &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
    a4 + 16);
  if ( hdpaSrc )
  {
    DPA_Merge(a1, hdpaSrc, 3u, (PFNDACOMPARE)OrderItem_Compare, (PFNDPAMERGE)OrderItem_Merge, a4);
    if ( (_DWORD)v7 != -1 )
      DPA_EnumCallback(a1, (PFNDAENUMCALLBACK)OrderItem_UpdatePos, v7);
    if ( *(_DWORD *)a4 != 1 && !v6 )
    {
      *(_DWORD *)a4 = 1;
      g_pfn_DPA_Sort(a1, (PFNDACOMPARE)OrderItem_Compare, a4);
    }
  }
  else
  {
    v11 = 1;
  }
  if ( CSFToolbar::s_NewItem )
  {
    for ( i = *(_DWORD *)a1 - 1; i >= 0; --i )
    {
      v13 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * i);
      if ( (_DWORD)v7 == *(_DWORD *)(v13 + 8) || *(_DWORD *)(v13 + 8) == -1 || v11 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)a6 + 400LL))(a6, *(_QWORD *)v13);
    }
  }
  SafeRelease<IUpdatableItemSet>(v14);
  OrderList_Reorder(a1);
}
