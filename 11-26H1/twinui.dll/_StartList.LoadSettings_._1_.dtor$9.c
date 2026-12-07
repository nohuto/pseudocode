/*
 * XREFs of _StartList::LoadSettings_::_1_::dtor$9
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegKey@ATL@@QEAA@XZ
 */

void __fastcall StartList::LoadSettings_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  ATL::CRegKey::~CRegKey((HKEY *)(a2 + 72));
}
