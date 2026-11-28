/*
 * XREFs of ?Delete@CGroupItem@GridGrouping@@QEAAXXZ @ 0x1802BD768
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_1903b60f5fe3d5e51aa35d725c5cab54_@@@?$CSimpleHashTable@IPEAVCGroupItem@GridGrouping@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1903b60f5fe3d5e51aa35d725c5cab54_@@AEBIAEAPEAVCGroupItem@GridGrouping@@@Z @ 0x1802B9670 (--$s_EnumAdaptor@V_lambda_1903b60f5fe3d5e51aa35d725c5cab54_@@@-$CSimpleHashTable@IPEAVCGroupItem.c)
 *     ?CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z @ 0x1802B9990 (-CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z.c)
 *     ?_AddItem@CGroupShaper@GridGrouping@@AEAAJIPEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BA250 (-_AddItem@CGroupShaper@GridGrouping@@AEAAJIPEAV-$CSet@I@@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSi.c)
 *     ?_DeleteItem@CGroupShaper@GridGrouping@@AEAAJIPEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BA5C8 (-_DeleteItem@CGroupShaper@GridGrouping@@AEAAJIPEAV-$CSet@I@@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall GridGrouping::CGroupItem::Delete(GridGrouping::CGroupItem *this)
{
  if ( this )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
    operator delete(this);
  }
}
