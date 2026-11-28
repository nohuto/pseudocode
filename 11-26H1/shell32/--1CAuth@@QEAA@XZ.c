/*
 * XREFs of ??1CAuth@@QEAA@XZ @ 0x1801D0ADC
 * Callers:
 *     _SHCheckPathPermissions_::_1_::dtor$0 @ 0x1805CD98C (_SHCheckPathPermissions_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAuth::~CAuth(HANDLE *this)
{
  if ( *this != (HANDLE)-1LL )
    CloseHandle(*this);
}
