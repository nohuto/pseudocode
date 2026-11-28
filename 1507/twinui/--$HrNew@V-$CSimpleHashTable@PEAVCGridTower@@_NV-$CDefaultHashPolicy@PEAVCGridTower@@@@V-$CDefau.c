/*
 * XREFs of ??$HrNew@V?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@@YAJPEAPEAV?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802FCB08
 * Callers:
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?Add@?$CSet@PEAVCGridGroup@@@@QEAAJAEBQEAVCGridGroup@@@Z @ 0x1802DE170 (-Add@-$CSet@PEAVCGridGroup@@@@QEAAJAEBQEAVCGridGroup@@@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_9e324782024e5a26f26b19c12be8ea48_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9e324782024e5a26f26b19c12be8ea48_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E5388 (--$s_EnumAdaptor@V_lambda_9e324782024e5a26f26b19c12be8ea48_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 *     ?Add@?$CSet@_K@@QEAAJAEB_K@Z @ 0x1802F48CC (-Add@-$CSet@_K@@QEAAJAEB_K@Z.c)
 *     ?AddCrossfade@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0_N@Z @ 0x1802FD700 (-AddCrossfade@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0_N@Z.c)
 *     ?AddNotifyScalingActive@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@W4GRID_SCALING_STATE@@_N@Z @ 0x1802FDB90 (-AddNotifyScalingActive@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@W4GRID_SCALING_STATE@.c)
 *     ?_ResizeAnimatingElement@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FF470 (-_ResizeAnimatingElement@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@.c)
 *     ?_SetElementBoundsCells@CElementAnimationGroup@@AEAAXPEAVElement@DirectUI@@0UCRect@Geometry@@@Z @ 0x1803003D4 (-_SetElementBoundsCells@CElementAnimationGroup@@AEAAXPEAVElement@DirectUI@@0UCRect@Geometry@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall HrNew<CSimpleHashTable<CGridTower *,bool,CDefaultHashPolicy<CGridTower *>,CDefaultKeyCompare<CGridTower *>,CDefaultResizePolicy,CDefaultRehashPolicy>>(
        _QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *(_DWORD *)v2 = 0;
    *(_QWORD *)((char *)v2 + 4) = 31LL;
    v2[2] = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
