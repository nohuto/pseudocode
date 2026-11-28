/*
 * XREFs of ?clear@?$list@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@2@@std@@QEAAXXZ @ 0x180109208
 * Callers:
 *     ??1HostComponentManager@@QEAA@XZ @ 0x18010913C (--1HostComponentManager@@QEAA@XZ.c)
 *     ??1?$list@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@2@@std@@QEAA@XZ @ 0x1801091E4 (--1-$list@U-$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V-$allocator@U-$pair@$$CBIUCom.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@0@Z @ 0x1805032B4 (-erase@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$hash@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall std::list<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>::clear(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v2 + 5);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *(_QWORD **)a1 );
  }
}
