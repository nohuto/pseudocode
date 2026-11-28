/*
 * XREFs of ?Add@?$CSet@_K@@QEAAJAEB_K@Z @ 0x1802F48CC
 * Callers:
 *     _lambda_6dab855677fb34fe7e431c81a62e4b83_::operator() @ 0x1801491B4 (_lambda_6dab855677fb34fe7e431c81a62e4b83_--operator().c)
 *     ?OnElementAdded@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@@Z @ 0x1802F4CB8 (-OnElementAdded@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@@Z.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@_NV?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAV?$CSafeElementPtr@VElement@DirectUI@@@@AEB_NPEA_N@Z @ 0x1802F5200 (-_AddUpdateItem@-$CSimpleHashTable@PEAV-$CSafeElementPtr@VElement@DirectUI@@@@_NV-$CDefaultHashP.c)
 *     ??$HrNew@V?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@@YAJPEAPEAV?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802FCB08 (--$HrNew@V-$CSimpleHashTable@PEAVCGridTower@@_NV-$CDefaultHashPolicy@PEAVCGridTower@@@@V-$CDefau.c)
 */

__int64 __fastcall CSet<unsigned __int64>::Add(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  char v6; // [rsp+40h] [rbp+8h] BYREF

  result = 0LL;
  if ( !*a1 )
    result = HrNew<CSimpleHashTable<CGridTower *,bool,CDefaultHashPolicy<CGridTower *>,CDefaultKeyCompare<CGridTower *>,CDefaultResizePolicy,CDefaultRehashPolicy>>(a1);
  if ( (int)result >= 0 )
  {
    v5 = *a1;
    v6 = 1;
    return CSimpleHashTable<CSafeElementPtr<DirectUI::Element> *,bool,CDefaultHashPolicy<CSafeElementPtr<DirectUI::Element> *>,CDefaultKeyCompare<CSafeElementPtr<DirectUI::Element> *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
             v5,
             a2,
             a2,
             &v6);
  }
  return result;
}
