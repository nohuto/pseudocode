/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_d989aab9327eb79c4da4ca0b72bd9328_@@@?$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIGroupBoundsChangeNotification@@@@V?$CDefaultKeyCompare@PEAUIGroupBoundsChangeNotification@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_d989aab9327eb79c4da4ca0b72bd9328_@@AEBQEAUIGroupBoundsChangeNotification@@AEAV?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@@Z @ 0x1805CE5E4
 * Callers:
 *     ?LastItemRemovedPending@CGroupsLayoutResolverCallbackListener@@UEAAXXZ @ 0x1805CE850 (-LastItemRemovedPending@CGroupsLayoutResolverCallbackListener@@UEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<IGroupBoundsChangeNotification *,Microsoft::WRL::ComPtr<IGroupBoundsChangeNotification>,CDefaultHashPolicy<IGroupBoundsChangeNotification *>,CDefaultKeyCompare<IGroupBoundsChangeNotification *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_d989aab9327eb79c4da4ca0b72bd9328_>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a3 + 48LL))(*a3, *a1 + 28LL);
  return 1LL;
}
