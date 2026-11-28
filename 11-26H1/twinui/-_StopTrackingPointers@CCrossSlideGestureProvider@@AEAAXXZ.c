/*
 * XREFs of ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18025A068
 * Callers:
 *     ?_CancelActiveGestureAndReleasePointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180258C3C (-_CancelActiveGestureAndReleasePointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180259474 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180259638 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180259984 (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18025A170 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4898602049c3037c188aa13945843d2c___ @ 0x1802581C4 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802581C4.c)
 *     ?RemoveAll@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180258990 (-RemoveAll@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@.c)
 */

void __fastcall CCrossSlideGestureProvider::_StopTrackingPointers(CCrossSlideGestureProvider *this)
{
  _lambda_aec159daf75c9a566e43618f77172940_ *v2; // rax
  __int64 v3; // rdx
  bool v4; // zf
  int v5; // ecx
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rax
  _lambda_aec159daf75c9a566e43618f77172940_ *v9; // [rsp+40h] [rbp+8h] BYREF
  CCrossSlideGestureProvider ***v10; // [rsp+48h] [rbp+10h] BYREF
  char v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
         (_lambda_aec159daf75c9a566e43618f77172940_ *)&v11,
         this);
  v4 = *(_QWORD *)(v3 + 216) == 0LL;
  v5 = 1;
  v9 = v2;
  v10 = (CCrossSlideGestureProvider ***)&v9;
  if ( !v4 )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *((_DWORD *)this + 51) )
        break;
      v7 = *((_QWORD *)this + 27);
      v8 = 16LL * v6;
      if ( *(_DWORD *)(v8 + v7) == 1 )
        v5 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4898602049c3037c188aa13945843d2c___(
               &v10,
               (unsigned int *)(v8 + v7 + 4));
      ++v6;
    }
    while ( v5 );
  }
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 200);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 248);
}
