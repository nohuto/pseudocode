/*
 * XREFs of ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1805315E0
 * Callers:
 *     ?_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801E03D4 (-_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST.c)
 *     SHGetFiltersFromIDList @ 0x180517420 (SHGetFiltersFromIDList.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 */

void __fastcall FreeFilterArray(struct IFilterCondition **pv, unsigned int a2)
{
  struct IFilterCondition **v3; // rdi
  __int64 v4; // rbp
  struct IFilterCondition *v5; // r14

  if ( pv )
  {
    if ( a2 )
    {
      v3 = pv;
      v4 = a2;
      do
      {
        v5 = *v3;
        *v3 = 0LL;
        if ( v5 )
          (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v5 + 16LL))(v5);
        ++v3;
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree_0(pv);
  }
}
