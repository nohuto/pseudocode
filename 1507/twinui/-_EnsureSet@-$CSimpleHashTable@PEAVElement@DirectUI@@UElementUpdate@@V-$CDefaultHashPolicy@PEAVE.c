/*
 * XREFs of ?_EnsureSet@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1802FEF54
 * Callers:
 *     ?DeleteItem@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802F28D8 (-DeleteItem@-$CSimpleHashTable@IVCAnimationQueueItem@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCAnimationQueueItem@@PEAV2@@Z @ 0x1802F29E8 (-_AddUpdateItem@-$CSimpleHashTable@IVCAnimationQueueItem@@V-$CDefaultHashPolicy@I@@V-$CDefaultKe.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x1802FE000 (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V-$CDefaultHashPolicy@PEAVE.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBUElementUpdate@@PEAU4@@Z @ 0x1802FEAC8 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V-$CDefaultHashPolicy@P.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CSimpleHashTable<DirectUI::Element *,ElementUpdate,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(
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
    if ( is_mul_ok(v3, 0x48uLL) )
      return (unsigned int)CTLocalAllocPolicy::Alloc((void *)v3, 64, 72 * v3, v2);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
