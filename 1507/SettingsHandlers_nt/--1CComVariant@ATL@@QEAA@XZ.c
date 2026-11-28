/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x18011FED0
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$2 @ 0x180121744 (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$2.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$1 @ 0x18021C69F (_COperator--_GetAttributeByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
