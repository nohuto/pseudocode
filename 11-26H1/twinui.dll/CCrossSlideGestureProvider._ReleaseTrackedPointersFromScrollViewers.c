/*
 * XREFs of ?_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___
 */

void __fastcall CCrossSlideGestureProvider::_ReleaseTrackedPointersFromScrollViewers(CCrossSlideGestureProvider *this)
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
      {
        break;
      }
      v6 = *((_QWORD *)this + 27);
      v7 = 16LL * v5;
      if ( *(_DWORD *)(v7 + v6) == 1 )
      {
        v4 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_2f20c086c134d1c531304d52eae0b324___(
               (__int64 ***)&v9,
               (unsigned int *)(v7 + v6 + 4),
               v7 + v6 + 8);
      }
      ++v5;
    }
    while ( v4 );
  }
}
