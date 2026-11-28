/*
 * XREFs of ??$Enum@V_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@@?$CSimpleHashTable@IPEAVCTileLayoutItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAHV_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@@Z @ 0x180592CF4
 * Callers:
 *     ?Clone@CTileLayout@@UEAAJPEAPEAUIGridLayout@@@Z @ 0x180594660 (-Clone@CTileLayout@@UEAAJPEAPEAUIGridLayout@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIScaledLayout@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801202C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VN.c)
 *     ??$s_EnumAdaptor@V_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@@?$CSimpleHashTable@IPEAVCTileLayoutItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@AEBIAEAPEAVCTileLayoutItem@@@Z @ 0x180593184 (--$s_EnumAdaptor@V_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@@-$CSimpleHashTable@IPEAVCTileLayou.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CTileLayoutItem *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::Enum<_lambda_699141b221b25c65dc49b2f0deb3a1b7_>(
        __int64 a1,
        volatile int *a2)
{
  __int64 *v2; // rsi
  unsigned int v4; // edi
  unsigned int v5; // ebx
  __int64 v6; // rcx

  v2 = (__int64 *)a2;
  v4 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 4) )
        break;
      a2 = (volatile int *)(*(_QWORD *)(a1 + 16) + 16LL * v5);
      if ( *a2 == 1 )
        v4 = CSimpleHashTable<unsigned int,CTileLayoutItem *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_699141b221b25c65dc49b2f0deb3a1b7_>(
               v2,
               a2 + 1,
               a2 + 2);
      ++v5;
    }
    while ( v4 );
  }
  v6 = *v2;
  if ( *v2 )
  {
    *v2 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLayoutModify,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IScaledLayout,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v6,
      a2);
  }
  return v4;
}
