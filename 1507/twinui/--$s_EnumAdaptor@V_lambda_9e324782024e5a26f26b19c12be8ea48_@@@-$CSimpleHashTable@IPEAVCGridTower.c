/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_9e324782024e5a26f26b19c12be8ea48_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9e324782024e5a26f26b19c12be8ea48_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E5388
 * Callers:
 *     ?GetTowers@CGridGroup@@QEBAJPEAV?$CSet@PEAVCGridTower@@@@@Z @ 0x1802E6C08 (-GetTowers@CGridGroup@@QEBAJPEAV-$CSet@PEAVCGridTower@@@@@Z.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@_NV?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAV?$CSafeElementPtr@VElement@DirectUI@@@@AEB_NPEA_N@Z @ 0x1802F5200 (-_AddUpdateItem@-$CSimpleHashTable@PEAV-$CSafeElementPtr@VElement@DirectUI@@@@_NV-$CDefaultHashP.c)
 *     ??$HrNew@V?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@@YAJPEAPEAV?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802FCB08 (--$HrNew@V-$CSimpleHashTable@PEAVCGridTower@@_NV-$CDefaultHashPolicy@PEAVCGridTower@@@@V-$CDefau.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9e324782024e5a26f26b19c12be8ea48_>(
        __int64 **a1,
        __int64 a2,
        __int64 *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  __int64 *v5; // rdi
  int updated; // eax
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v3 = 0;
  v9 = *a3;
  v4 = **a1;
  v5 = **(__int64 ***)(v4 + 8);
  updated = 0;
  if ( !*v5 )
    updated = HrNew<CSimpleHashTable<CGridTower *,bool,CDefaultHashPolicy<CGridTower *>,CDefaultKeyCompare<CGridTower *>,CDefaultResizePolicy,CDefaultRehashPolicy>>(**(_QWORD **)(v4 + 8));
  if ( updated >= 0 )
  {
    v7 = *v5;
    LOBYTE(v10) = 1;
    updated = CSimpleHashTable<CSafeElementPtr<DirectUI::Element> *,bool,CDefaultHashPolicy<CSafeElementPtr<DirectUI::Element> *>,CDefaultKeyCompare<CSafeElementPtr<DirectUI::Element> *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                v7,
                a2,
                &v9,
                &v10);
  }
  **(_DWORD **)v4 = updated;
  LOBYTE(v3) = **(_DWORD **)v4 >= 0;
  return v3;
}
