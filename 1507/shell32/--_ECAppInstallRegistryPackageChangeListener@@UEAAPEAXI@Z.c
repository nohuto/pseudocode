/*
 * XREFs of ??_ECAppInstallRegistryPackageChangeListener@@UEAAPEAXI@Z @ 0x1805A09D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAppInstallRegistryPackageChangeListener@@UEAA@XZ @ 0x1800B7190 (--1CAppInstallRegistryPackageChangeListener@@UEAA@XZ.c)
 */

CAppInstallRegistryPackageChangeListener *__fastcall CAppInstallRegistryPackageChangeListener::`vector deleting destructor'(
        CAppInstallRegistryPackageChangeListener *this,
        char a2)
{
  CAppInstallRegistryPackageChangeListener::~CAppInstallRegistryPackageChangeListener(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
