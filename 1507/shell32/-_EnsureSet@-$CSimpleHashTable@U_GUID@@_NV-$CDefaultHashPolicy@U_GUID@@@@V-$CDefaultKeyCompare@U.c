/*
 * XREFs of ?_EnsureSet@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1805C8838
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEB_NPEA_N@Z @ 0x1805C180C (-_AddUpdateItem@-$CSimpleHashTable@U_GUID@@_NV-$CDefaultHashPolicy@U_GUID@@@@V-$CDefaultKeyCompa.c)
 *     ?UnregisterCallback@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolverCallback@@@Z @ 0x1805C8510 (-UnregisterCallback@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolverCallback@@@Z.c)
 *     ?UnregisterInternalCallback@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolverInternalCallback@@@Z @ 0x1805C8560 (-UnregisterInternalCallback@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolverInternalCallback@@@.c)
 *     ?_RemoveCallback@CGroupsLayoutResolverCallbackListener@@AEAAJPEAUIGroupBoundsChangeNotification@@@Z @ 0x1805CED1C (-_RemoveCallback@CGroupsLayoutResolverCallbackListener@@AEAAJPEAUIGroupBoundsChangeNotification@.c)
 *     ?Remove@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805CF944 (-Remove@-$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z.c)
 *     ?UnregisterCallback@CCellArrayManager@@UEAAJPEAUICellArrayManagerCallback@@@Z @ 0x1805D1D40 (-UnregisterCallback@CCellArrayManager@@UEAAJPEAUICellArrayManagerCallback@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIGroupBoundsChangeNotification@@@@V?$CDefaultKeyCompare@PEAUIGroupBoundsChangeNotification@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIGroupBoundsChangeNotification@@AEBV?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@PEAV345@@Z @ 0x1805D1D90 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V-$ComPtr@UIGroupBoundsCh.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(
        __int64 a1)
{
  unsigned int v1; // r8d
  void **v2; // r9
  unsigned __int64 v3; // rcx

  v1 = 0;
  v2 = (void **)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v3 = *(unsigned int *)(a1 + 4);
    *v2 = 0LL;
    if ( is_mul_ok(v3, 0x18uLL) )
      return (unsigned int)CTLocalAllocPolicy::Alloc((void *)v3, 64, 24 * v3, v2);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
