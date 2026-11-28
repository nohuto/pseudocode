/*
 * XREFs of ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x180027EC0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPackageInformation@@U?$InterfaceList@UIPackageInformationPriv@@U?$InterfaceList@UIStoreCategoryResolver@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180027E10 (-Release@-$RuntimeClass@U-$InterfaceList@UIPackageInformation@@U-$InterfaceList@UIPackageInforma.c)
 * Callees:
 *     ??1CPackageInformation@@EEAA@XZ @ 0x18002981C (--1CPackageInformation@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CPackageInformation *__fastcall CPackageInformation::`vector deleting destructor'(CPackageInformation *this, char a2)
{
  CPackageInformation::~CPackageInformation(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
