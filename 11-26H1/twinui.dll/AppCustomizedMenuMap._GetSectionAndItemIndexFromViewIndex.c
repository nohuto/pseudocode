/*
 * XREFs of ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z
 * Callers:
 *     ?_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 * Callees:
 *     <none>
 */

char __fastcall AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        _DWORD *a4,
        _DWORD *a5)
{
  __int64 v5; // r10
  char v6; // bl
  __int64 v7; // rdx
  unsigned int v8; // r11d
  int v9; // edi

  v5 = *a2;
  v6 = 0;
  v7 = a2[1];
  v8 = 0;
  v9 = 1;
  while ( v5 != v7 )
  {
    if ( a3 < v8
            + 1022611261
            * (unsigned int)((__int64)(*(_QWORD *)(*(_QWORD *)v5 + 16LL) - *(_QWORD *)(*(_QWORD *)v5 + 8LL)) >> 3)
      && a3 >= v8 )
    {
      *a4 = v9 - 1;
      v6 = 1;
      *a5 = a3 - v8;
      return v6;
    }
    ++v9;
    v8 += 1022611261 * ((__int64)(*(_QWORD *)(*(_QWORD *)v5 + 16LL) - *(_QWORD *)(*(_QWORD *)v5 + 8LL)) >> 3);
    v5 += 16LL;
  }
  return v6;
}
