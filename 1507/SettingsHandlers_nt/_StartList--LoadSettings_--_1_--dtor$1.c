/*
 * XREFs of _StartList::LoadSettings_::_1_::dtor$1 @ 0x180207BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StartList::LoadSettings_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CRegKey::~CRegKey((ATL::CRegKey *)(a2 + 128));
}
