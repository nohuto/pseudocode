/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x1800A1114
 * Callers:
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKeyImpl_::_1_::dtor$3 @ 0x1800EAD03 (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateKeyImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValuesImpl_::_1_::dtor$0 @ 0x1800EAD4B (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateValuesImpl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateSingleValueImpl_::_1_::dtor$2 @ 0x1800EADB1 (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateSingleValueImpl_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CRegKey::~CRegKey(HKEY *this)
{
  HKEY v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    RegCloseKey(v2);
    *this = 0LL;
  }
}
