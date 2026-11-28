/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_506403d93753b6d2dbbde2b511d98d85_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_506403d93753b6d2dbbde2b511d98d85_@@AEBQEAUIItemLayoutResolverCallback@@AEAV?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@@Z @ 0x1805C6048
 * Callers:
 *     ?ItemRemoved@CGroupsLayoutResolver@@UEAAXAEBU_GUID@@@Z @ 0x1805C45A0 (-ItemRemoved@CGroupsLayoutResolver@@UEAAXAEBU_GUID@@@Z.c)
 *     ?ItemRemoved@CItemLayoutResolver@@UEAAXAEBU_GUID@@@Z @ 0x1805C78F0 (-ItemRemoved@CItemLayoutResolver@@UEAAXAEBU_GUID@@@Z.c)
 *     ?_NotifyTileRemoved@CCellArrayManager@@AEAAXAEBU_GUID@@@Z @ 0x1805D20E4 (-_NotifyTileRemoved@CCellArrayManager@@AEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_506403d93753b6d2dbbde2b511d98d85_>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a3 + 48LL))(*a3, *a1);
  return 1LL;
}
