/*
 * XREFs of ??1?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA@XZ @ 0x18021B210
 * Callers:
 *     _COperator::COperator_::_1_::dtor$5 @ 0x18021B139 (_COperator--COperator_--_1_--dtor$5.c)
 *     _COperator::_COperator_::_1_::dtor$5 @ 0x18021B372 (_COperator--_COperator_--_1_--dtor$5.c)
 *     _MbaeHardwareIdGeneratorBase::_MbaeHardwareIdGeneratorBase_::_1_::dtor$1 @ 0x18022247B (_MbaeHardwareIdGeneratorBase--_MbaeHardwareIdGeneratorBase_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::~CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>(
        __int64 a1)
{
  return ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(a1);
}
