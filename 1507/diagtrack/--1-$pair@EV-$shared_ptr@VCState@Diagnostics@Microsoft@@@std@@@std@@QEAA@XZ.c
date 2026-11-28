/*
 * XREFs of ??1?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180005218
 * Callers:
 *     _Microsoft::Diagnostics::Utils::CopyStateModel_::_1_::dtor$21 @ 0x1800DED35 (_Microsoft--Diagnostics--Utils--CopyStateModel_--_1_--dtor$21.c)
 *     _std::map_unsigned_char_std::shared_ptr_Microsoft::Diagnostics::CState__std::less_unsigned_char__std::allocator_std::pair_unsigned_char_const__std::shared_ptr_Microsoft::Diagnostics::CState_______::operator[]_::_1_::dtor$1 @ 0x1800DF7F3 (_std--map_unsigned_char_std--shared_ptr_Microsoft--Diagnostics--CState__std--less_u_ea_1800DF7F3.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent_::_1_::dtor$4 @ 0x1800E5ADE (_Microsoft--Diagnostics--CAsimovUploader--LogSyntheticEvent_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers_::_1_::dtor$4 @ 0x1800E693A (_Microsoft--Diagnostics--CInFlightScenario--ExpandPropertyIdentifiers_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CTransition::Parse_::_1_::dtor$13 @ 0x1800E6CB1 (_Microsoft--Diagnostics--CTransition--Parse_--_1_--dtor$13.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::~pair<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>(
        __int64 a1)
{
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)(a1 + 8));
}
