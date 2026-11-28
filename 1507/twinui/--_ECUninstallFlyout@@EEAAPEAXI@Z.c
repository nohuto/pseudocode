/*
 * XREFs of ??_ECUninstallFlyout@@EEAAPEAXI@Z @ 0x1802C570C
 * Callers:
 *     ??_ECUninstallFlyout@@G7EAAPEAXI@Z @ 0x180153880 (--_ECUninstallFlyout@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CUninstallFlyout@@EEAA@XZ @ 0x1802C55C8 (--1CUninstallFlyout@@EEAA@XZ.c)
 */

CUninstallFlyout *__fastcall CUninstallFlyout::`vector deleting destructor'(CUninstallFlyout *this, char a2)
{
  CUninstallFlyout::~CUninstallFlyout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
