/*
 * XREFs of ??_ECGroupRearrangeEngine@@EEAAPEAXI@Z @ 0x18011FD90
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIGroupRearrangeEngine@@UIGridRearrangeEngine@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180122D30 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIGroupRearrangeEngine@@UIGridRearra.c)
 * Callees:
 *     ??1CGroupRearrangeEngine@@EEAA@XZ @ 0x18011FE30 (--1CGroupRearrangeEngine@@EEAA@XZ.c)
 */

CGroupRearrangeEngine *__fastcall CGroupRearrangeEngine::`vector deleting destructor'(
        CGroupRearrangeEngine *this,
        char a2)
{
  CGroupRearrangeEngine::~CGroupRearrangeEngine(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
