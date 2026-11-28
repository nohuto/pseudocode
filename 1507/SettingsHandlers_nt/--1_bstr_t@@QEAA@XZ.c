/*
 * XREFs of ??1_bstr_t@@QEAA@XZ @ 0x180173C90
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty_::_1_::dtor$0 @ 0x1801741A2 (_SystemSettings--WorkplaceHandlers--CAccountEnthusiast--GetProperty_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty_::_1_::dtor$1 @ 0x1801741AE (_SystemSettings--WorkplaceHandlers--CAccountEnthusiast--GetProperty_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty_::_1_::dtor$2 @ 0x1801741BA (_SystemSettings--WorkplaceHandlers--CAccountEnthusiast--GetProperty_--_1_--dtor$2.c)
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty_::_1_::dtor$3 @ 0x1801741C6 (_SystemSettings--WorkplaceHandlers--CAccountEnthusiast--GetProperty_--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty_::_1_::dtor$4 @ 0x1801741D2 (_SystemSettings--WorkplaceHandlers--CAccountEnthusiast--GetProperty_--_1_--dtor$4.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$8 @ 0x1801766B2 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall _bstr_t::~_bstr_t(_bstr_t::Data_t **this)
{
  _bstr_t::_Free(this);
}
