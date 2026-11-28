/*
 * XREFs of ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x180439CD4
 * Callers:
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180437780 (-GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_Sort @ 0x1800A8580 (DPA_Sort.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x1805123B4 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x1805126E0 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::_PopulateSortedDpa(__int64 a1, LPARAM a2, HDPA *a3)
{
  unsigned int v5; // esi
  struct _DPA *v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-78h] BYREF
  __int64 v9; // [rsp+28h] [rbp-70h] BYREF
  LPARAM lParam[7]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v11[8]; // [rsp+68h] [rbp-30h] BYREF

  v5 = 0;
  if ( !(*(unsigned int (__fastcall **)(LPARAM, _QWORD, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, 0LL, 32LL, &v9) )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v9 + 24LL))(
               v9,
               1LL,
               &pv,
               v11) )
    {
      if ( !(unsigned int)OrderList_Append(*a3, (struct _ITEMID_CHILD *)pv, 0) )
      {
        v5 = -2147024882;
        CoTaskMemFree(pv);
        goto LABEL_9;
      }
      v5 = 0;
    }
    memset_0(lParam, 0, sizeof(lParam));
    v6 = *a3;
    LODWORD(lParam[0]) = 0;
    lParam[1] = a2;
    if ( v6 )
      g_pfn_DPA_Sort(v6, (PFNDACOMPARE)DPA_OrderItemCompare, (LPARAM)lParam);
    OrderList_Reorder(*a3);
LABEL_9:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v5;
}
