/*
 * XREFs of ?_StopTrackingPointers@CBaseTouchGestureProvider@@AEAAXXZ @ 0x180583E80
 * Callers:
 *     ?_CancelActiveGesture@CBaseTouchGestureProvider@@MEAAXXZ @ 0x180583B70 (-_CancelActiveGesture@CBaseTouchGestureProvider@@MEAAXXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?RemoveAll@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802D11A4 (-RemoveAll@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRe.c)
 *     ??$s_EnumAdaptor@V_lambda_7eaf7926b0a592feab8fc6b60e2d91ae_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7eaf7926b0a592feab8fc6b60e2d91ae_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x180582D2C (--$s_EnumAdaptor@V_lambda_7eaf7926b0a592feab8fc6b60e2d91ae_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 */

void __fastcall CBaseTouchGestureProvider::_StopTrackingPointers(CBaseTouchGestureProvider *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  _DWORD *v4; // rdx
  struct CBaseTouchGestureProvider *v5; // rax
  CBaseTouchGestureProvider *v6; // [rsp+40h] [rbp+8h] BYREF
  CBaseTouchGestureProvider **v7; // [rsp+48h] [rbp+10h] BYREF
  CBaseTouchGestureProvider ***v8; // [rsp+50h] [rbp+18h] BYREF

  v6 = this;
  v7 = &v6;
  v8 = &v7;
  v2 = 1;
  if ( *((_QWORD *)this + 7) )
  {
    v3 = 0;
    do
    {
      if ( v3 >= *((_DWORD *)this + 11) )
        break;
      v4 = (_DWORD *)(*((_QWORD *)this + 7) + 16LL * v3);
      if ( *v4 == 1 )
        v2 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7eaf7926b0a592feab8fc6b60e2d91ae_>(
               &v8,
               v4 + 1);
      ++v3;
    }
    while ( v2 );
  }
  CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 40);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 136);
  v5 = CBaseTouchGestureProvider::s_pGestureProviderActivelyProcessingTouch;
  if ( CBaseTouchGestureProvider::s_pGestureProviderActivelyProcessingTouch == this )
    v5 = 0LL;
  CBaseTouchGestureProvider::s_pGestureProviderActivelyProcessingTouch = v5;
}
