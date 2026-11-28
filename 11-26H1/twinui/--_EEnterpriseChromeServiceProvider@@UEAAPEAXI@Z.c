/*
 * XREFs of ??_EEnterpriseChromeServiceProvider@@UEAAPEAXI@Z @ 0x1800B1ACC
 * Callers:
 *     ??_EEnterpriseChromeServiceProvider@@WBI@EAAPEAXI@Z @ 0x1801D4CF0 (--_EEnterpriseChromeServiceProvider@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1EnterpriseChromeServiceProvider@@UEAA@XZ @ 0x1800FCF94 (--1EnterpriseChromeServiceProvider@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

EnterpriseChromeServiceProvider *__fastcall EnterpriseChromeServiceProvider::`vector deleting destructor'(
        EnterpriseChromeServiceProvider *this,
        char a2)
{
  EnterpriseChromeServiceProvider::~EnterpriseChromeServiceProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x100);
  return this;
}
