/*
 * XREFs of ??_ECScenarioAndEventTracker@@UEAAPEAXI@Z @ 0x180129D10
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIScenarioAndEventTracker@@U?$InterfaceList@UILauncherStateConsumer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012A590 (-Release@-$RuntimeClass@U-$InterfaceList@UIScenarioAndEventTracker@@U-$InterfaceList@UILauncherS.c)
 * Callees:
 *     ??1CScenarioAndEventTracker@@UEAA@XZ @ 0x18012A134 (--1CScenarioAndEventTracker@@UEAA@XZ.c)
 */

CScenarioAndEventTracker *__fastcall CScenarioAndEventTracker::`vector deleting destructor'(
        CScenarioAndEventTracker *this,
        char a2)
{
  CScenarioAndEventTracker::~CScenarioAndEventTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
