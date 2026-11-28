/*
 * XREFs of ??_GCSearchServicesProvider@@EEAAPEAXI@Z @ 0x18011F7F8
 * Callers:
 *     ??_ECSearchServicesProvider@@GCI@EAAPEAXI@Z @ 0x18015D1C0 (--_ECSearchServicesProvider@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSearchServicesProvider@@EEAA@XZ @ 0x18011F830 (--1CSearchServicesProvider@@EEAA@XZ.c)
 */

CSearchServicesProvider *__fastcall CSearchServicesProvider::`scalar deleting destructor'(
        CSearchServicesProvider *this,
        char a2)
{
  CSearchServicesProvider::~CSearchServicesProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
