/*
 * XREFs of ?_EnsureSet@?$CSimpleHashTable@PEAVElement@DirectUI@@_NV?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1802DE654
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x1802744EC (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?OnSubGroupRemove@CBug967798Workaround@CStructuredSubGroupManager@GridGrouping@@QEAAXPEAVCSubGroup@3@@Z @ 0x1802BF470 (-OnSubGroupRemove@CBug967798Workaround@CStructuredSubGroupManager@GridGrouping@@QEAAXPEAVCSubGro.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBHPEAH@Z @ 0x1802BF7F0 (-_AddUpdateItem@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 *     ?DeleteItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEB_K@Z @ 0x1802CDAA8 (-DeleteItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEB_KAEBQEAVCGridGroup@@PEAPEAV2@@Z @ 0x1802D3890 (-_AddUpdateItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCom.c)
 *     ?OnTileRemoving@CTileViewUiaSuppressor@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802F1C48 (-OnTileRemoving@CTileViewUiaSuppressor@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@_NV?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEB_NPEA_N@Z @ 0x1802F1CE8 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@_NV-$CDefaultHashPolicy@PEAVElement@Dir.c)
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z @ 0x18059236C (-_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z.c)
 *     ?UpdateTile@CTileRetryMap@@QEAAJIAEBU_FILETIME@@@Z @ 0x180599EC0 (-UpdateTile@CTileRetryMap@@QEAAJIAEBU_FILETIME@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileRetry@@PEAV2@@Z @ 0x180599F98 (-_AddUpdateItem@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CSimpleHashTable<DirectUI::Element *,bool,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(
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
