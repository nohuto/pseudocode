/*
 * XREFs of ?AddNotifyScalingActive@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@W4GRID_SCALING_STATE@@_N@Z @ 0x1802FDB90
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ??$HrNew@V?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@@YAJPEAPEAV?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802FCB08 (--$HrNew@V-$CSimpleHashTable@PEAVCGridTower@@_NV-$CDefaultHashPolicy@PEAVCGridTower@@@@V-$CDefau.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUSCALING_ACTIVE_HINT@CElementAnimationGroup@@AEB_NPEA_N@Z @ 0x1802FED88 (-_AddUpdateItem@-$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV-$CDefaultHas.c)
 */

__int64 __fastcall CElementAnimationGroup::AddNotifyScalingActive(__int64 a1, __int64 a2, int a3, unsigned __int8 a4)
{
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // rcx
  char v11[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  int v13; // [rsp+40h] [rbp-18h]
  int v14; // [rsp+44h] [rbp-14h]

  v7 = element_cast<CGridGroup>(a2);
  if ( !v7 )
    return 2147500037LL;
  v12 = v7;
  result = 0LL;
  v14 = a4;
  v13 = a3;
  if ( !*(_QWORD *)(a1 + 264) )
    result = HrNew<CSimpleHashTable<CGridTower *,bool,CDefaultHashPolicy<CGridTower *>,CDefaultKeyCompare<CGridTower *>,CDefaultResizePolicy,CDefaultRehashPolicy>>((_QWORD *)(a1 + 264));
  if ( (int)result >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 264);
    v11[0] = 1;
    return CSimpleHashTable<CElementAnimationGroup::SCALING_ACTIVE_HINT,bool,CDefaultHashPolicy<CElementAnimationGroup::SCALING_ACTIVE_HINT>,CDefaultKeyCompare<CElementAnimationGroup::SCALING_ACTIVE_HINT>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
             v10,
             v8,
             &v12,
             v11);
  }
  return result;
}
