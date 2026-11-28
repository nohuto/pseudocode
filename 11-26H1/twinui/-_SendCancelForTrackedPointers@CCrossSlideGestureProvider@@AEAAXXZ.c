/*
 * XREFs of ?_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180259E20
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180259638 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___ @ 0x1802581EC (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802581EC.c)
 */

void __fastcall CCrossSlideGestureProvider::_SendCancelForTrackedPointers(CCrossSlideGestureProvider *this)
{
  _lambda_aec159daf75c9a566e43618f77172940_ *v2; // rax
  bool v3; // zf
  int v4; // edx
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  _lambda_aec159daf75c9a566e43618f77172940_ *v8; // [rsp+30h] [rbp+8h] BYREF
  _lambda_aec159daf75c9a566e43618f77172940_ **v9; // [rsp+38h] [rbp+10h] BYREF
  char v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
         (_lambda_aec159daf75c9a566e43618f77172940_ *)&v10,
         this);
  v3 = *((_QWORD *)this + 27) == 0LL;
  v4 = 1;
  v8 = v2;
  v9 = &v8;
  if ( !v3 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *((_DWORD *)this + 51) )
        break;
      v6 = *((_QWORD *)this + 27);
      v7 = 16LL * v5;
      if ( *(_DWORD *)(v7 + v6) == 1 )
        v4 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___(
               (__int64 **)&v9,
               (int *)(v7 + v6 + 4),
               (IMalloc *)(v7 + v6 + 8));
      ++v5;
    }
    while ( v4 );
  }
}
