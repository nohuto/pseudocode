/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ
 * Callers:
 *     _ATL::AtlIPersistStreamInit_GetSizeMax2_::_1_::dtor$1
 *     _ATL::AtlIPersistStreamInit_Save2_::_1_::dtor$1
 *     _ATL::CComControlBase::DoVerbProperties_::_1_::dtor$4
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$0
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$2
 *     _CAccessible::_GetAccName_::_1_::dtor$2
 *     _CControlPanelEnum::_NextCachedCpl_::_1_::dtor$0
 *     _CLinguisticAlternativeGenerator::_ContainsConvertedText_::_1_::dtor$4
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$2
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$3
 * Callees:
 *     ?Clear@CComVariant@ATL@@QEAAJXZ
 */

// attributes: thunk
void __fastcall ATL::CComVariant::~CComVariant(VARIANTARG *this)
{
  ATL::CComVariant::Clear(this);
}
