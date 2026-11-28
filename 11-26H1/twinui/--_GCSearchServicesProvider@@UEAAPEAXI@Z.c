/*
 * XREFs of ??_GCSearchServicesProvider@@UEAAPEAXI@Z @ 0x1800F830C
 * Callers:
 *     ??_ECSearchServicesProvider@@WCA@EAAPEAXI@Z @ 0x1802DC420 (--_ECSearchServicesProvider@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSearchServicesProvider@@UEAA@XZ @ 0x1800F8348 (--1CSearchServicesProvider@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSearchServicesProvider *__fastcall CSearchServicesProvider::`scalar deleting destructor'(
        CSearchServicesProvider *this,
        char a2)
{
  CSearchServicesProvider::~CSearchServicesProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
