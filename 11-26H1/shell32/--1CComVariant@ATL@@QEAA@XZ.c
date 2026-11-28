/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x18038BA20
 * Callers:
 *     _CLinguisticAlternativeGenerator::_ContainsConvertedText_::_1_::dtor$4 @ 0x1805D587E (_CLinguisticAlternativeGenerator--_ContainsConvertedText_--_1_--dtor$4.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$2 @ 0x1805D60E5 (_ATL--CComVariant--WriteToStream_--_1_--dtor$2.c)
 *     _ATL::AtlIPersistStreamInit_Save2_::_1_::dtor$1 @ 0x1805D60F7 (_ATL--AtlIPersistStreamInit_Save2_--_1_--dtor$1.c)
 *     _CControlPanelEnum::_NextCachedCpl_::_1_::dtor$0 @ 0x1805D612D (_CControlPanelEnum--_NextCachedCpl_--_1_--dtor$0.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$2 @ 0x1805D80FB (_CSharePointView--SetFocusOnRow_--_1_--dtor$2.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$3 @ 0x1805D810D (_CSharePointView--SetFocusOnRow_--_1_--dtor$3.c)
 *     _CAccessible::_GetAccName_::_1_::dtor$2 @ 0x1805D8131 (_CAccessible--_GetAccName_--_1_--dtor$2.c)
 *     _ATL::AtlIPersistStreamInit_GetSizeMax2_::_1_::dtor$1 @ 0x1805D8AF3 (_ATL--AtlIPersistStreamInit_GetSizeMax2_--_1_--dtor$1.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$0 @ 0x1805D8B2D (_ATL--CComVariant--WriteToStream_--_1_--dtor$0.c)
 *     _ATL::CComControlBase::DoVerbProperties_::_1_::dtor$4 @ 0x1805D8B3F (_ATL--CComControlBase--DoVerbProperties_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CComVariant::~CComVariant(ATL::CComVariant *this)
{
  ATL::CComVariant::Clear(this);
}
