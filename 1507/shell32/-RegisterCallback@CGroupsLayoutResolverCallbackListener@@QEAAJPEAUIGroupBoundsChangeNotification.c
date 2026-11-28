/*
 * XREFs of ?RegisterCallback@CGroupsLayoutResolverCallbackListener@@QEAAJPEAUIGroupBoundsChangeNotification@@@Z @ 0x1805CEA5C
 * Callers:
 *     ?_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_GUID@@@Z @ 0x1805C5664 (-_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIGroupBoundsChangeNotification@@@@V?$CDefaultKeyCompare@PEAUIGroupBoundsChangeNotification@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIGroupBoundsChangeNotification@@AEBV?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@PEAV345@@Z @ 0x1805D1D90 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V-$ComPtr@UIGroupBoundsCh.c)
 */

__int64 __fastcall CGroupsLayoutResolverCallbackListener::RegisterCallback(
        CGroupsLayoutResolverCallbackListener *this,
        struct IGroupBoundsChangeNotification *a2)
{
  __int64 v4; // rdx
  unsigned int updated; // esi
  struct IGroupBoundsChangeNotification *v7; // [rsp+40h] [rbp+8h] BYREF
  struct IGroupBoundsChangeNotification *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v7 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
  updated = CSimpleHashTable<IGroupBoundsChangeNotification *,Microsoft::WRL::ComPtr<IGroupBoundsChangeNotification>,CDefaultHashPolicy<IGroupBoundsChangeNotification *>,CDefaultKeyCompare<IGroupBoundsChangeNotification *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              (char *)this + 88,
              v4,
              &v8,
              &v7);
  if ( a2 )
    (*(void (__fastcall **)(struct IGroupBoundsChangeNotification *))(*(_QWORD *)a2 + 16LL))(a2);
  return updated;
}
