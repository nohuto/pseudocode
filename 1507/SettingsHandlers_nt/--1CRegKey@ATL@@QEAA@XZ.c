/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x180018E78
 * Callers:
 *     _GetSlateATList_::_1_::dtor$0 @ 0x180204BB3 (_GetSlateATList_--_1_--dtor$0.c)
 *     _SetSlateDefaultAT_::_1_::dtor$0 @ 0x1802053A8 (_SetSlateDefaultAT_--_1_--dtor$0.c)
 *     _ATManager::GetAccommodations_::_1_::dtor$0 @ 0x180205809 (_ATManager--GetAccommodations_--_1_--dtor$0.c)
 *     _Accommodation::Open_::_1_::dtor$1 @ 0x180206153 (_Accommodation--Open_--_1_--dtor$1.c)
 *     _StartList::BuildConfigList_::_1_::dtor$2 @ 0x180206915 (_StartList--BuildConfigList_--_1_--dtor$2.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$0 @ 0x18020774C (_StartList--HandleFirstTime_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$0 @ 0x180207B94 (_StartList--LoadSettings_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$1 @ 0x180207BA0 (_StartList--LoadSettings_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x180207BB8 (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x18020814B (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     _StartList::SaveSettings_::_1_::dtor$2 @ 0x18020831B (_StartList--SaveSettings_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(ATL::CRegKey *this)
{
  ATL::CRegKey::Close(this);
}
