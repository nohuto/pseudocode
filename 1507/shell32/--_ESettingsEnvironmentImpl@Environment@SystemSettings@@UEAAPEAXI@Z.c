/*
 * XREFs of ??_ESettingsEnvironmentImpl@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x180025BD0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A3B30 (-Release@-$RuntimeClass@U-$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@VNil@D.c)
 * Callees:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x180025D88 (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

SystemSettings::Environment::SettingsEnvironmentImpl *__fastcall SystemSettings::Environment::SettingsEnvironmentImpl::`vector deleting destructor'(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        char a2)
{
  SystemSettings::Environment::SettingsEnvironmentImpl::~SettingsEnvironmentImpl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
