/*
 * XREFs of ??R?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@QEBA_KAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1801DCAB8
 * Callers:
 *     ??$_Erase@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@AEAA_KAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1801DC164 (--$_Erase@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIAppl.c)
 *     ??$emplace@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@@Z @ 0x1801DC478 (--$emplace@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@Badg.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801DD22C (-_Forced_rehash@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedB.c)
 *     ?find@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1801DD8CC (-find@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePositi.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??R?$_Conditionally_enabled_hash@PEAUIImmersiveMonitor@@$00@std@@SA_KAEBQEAUIImmersiveMonitor@@@Z @ 0x18016FF14 (--R-$_Conditionally_enabled_hash@PEAUIImmersiveMonitor@@$00@std@@SA_KAEBQEAUIImmersiveMonitor@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::hash<Microsoft::WRL::ComPtr<IApplicationView>>::operator()(__int64 a1, __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v4; // rcx
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v9; // [rsp+40h] [rbp+20h] BYREF
  __int64 v10; // [rsp+48h] [rbp+28h] BYREF

  v9 = a1;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a2;
  v9 = 0LL;
  if ( !v3 )
  {
    v4 = &v9;
    return std::_Conditionally_enabled_hash<IImmersiveMonitor *,1>::operator()((unsigned __int8 *)v4);
  }
  v6 = **v3;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
  v7 = v6(v3, &GUID_00000000_0000_0000_c000_000000000046, &v9);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17,
      (int)"shell\\inc\\stl\\WrlStlInterop.h",
      (const char *)(unsigned int)v7);
    v10 = *a2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
    v4 = &v10;
    return std::_Conditionally_enabled_hash<IImmersiveMonitor *,1>::operator()((unsigned __int8 *)v4);
  }
  v10 = v9;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
  return std::_Conditionally_enabled_hash<IImmersiveMonitor *,1>::operator()((unsigned __int8 *)&v10);
}
