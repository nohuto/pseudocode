/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_4fe1dbe81f9173c7917ac448d44d2628_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4fe1dbe81f9173c7917ac448d44d2628_@@AEBQEAUIItemLayoutResolverCallback@@AEAV?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@@Z @ 0x1805D074C
 * Callers:
 *     ?ItemRemovedPending@CItemLayoutResolver@@UEAAXAEBU_GUID@@@Z @ 0x1805C79B0 (-ItemRemovedPending@CItemLayoutResolver@@UEAAXAEBU_GUID@@@Z.c)
 *     ?_NotifyTileRemovedPending@CCellArrayManager@@AEAAXAEBU_GUID@@@Z @ 0x1805D214C (-_NotifyTileRemovedPending@CCellArrayManager@@AEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4fe1dbe81f9173c7917ac448d44d2628_>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a3 + 40LL))(*a3, *a1);
  return 1LL;
}
