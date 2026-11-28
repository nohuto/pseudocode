/*
 * XREFs of ?_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18058215C
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180581A24 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_3188ed9be92178f629f70287fe6040f1_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3188ed9be92178f629f70287fe6040f1_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x18058069C (--$s_EnumAdaptor@V_lambda_3188ed9be92178f629f70287fe6040f1_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 */

void __fastcall CCrossSlideGestureProvider::_SendCancelForTrackedPointers(CCrossSlideGestureProvider *this)
{
  bool v1; // zf
  BOOL v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  CCrossSlideGestureProvider *v6; // [rsp+30h] [rbp+8h] BYREF
  CCrossSlideGestureProvider **v7; // [rsp+38h] [rbp+10h] BYREF
  CCrossSlideGestureProvider ***v8; // [rsp+40h] [rbp+18h] BYREF

  v1 = *((_QWORD *)this + 27) == 0LL;
  v7 = &v6;
  v6 = this;
  v8 = &v7;
  v3 = 1;
  if ( !v1 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *((_DWORD *)this + 51) )
        break;
      v5 = *((_QWORD *)this + 27) + 16LL * v4;
      if ( *(_DWORD *)v5 == 1 )
        v3 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_3188ed9be92178f629f70287fe6040f1_>(
               &v8,
               (unsigned int *)(v5 + 4),
               (_QWORD *)(v5 + 8));
      ++v4;
    }
    while ( v3 );
  }
}
