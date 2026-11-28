/*
 * XREFs of ??_GCMultitaskingViewManager@@UEAAPEAXI@Z @ 0x1801349C0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewManager@@U?$InterfaceList@UIMultitaskingViewManagerInternal@@U?$InterfaceList@UIMultitaskingViewDismissCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C56F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewManager@@U-$InterfaceList@UIMultitask.c)
 * Callees:
 *     ??1CMultitaskingViewManager@@UEAA@XZ @ 0x180134A5C (--1CMultitaskingViewManager@@UEAA@XZ.c)
 */

CMultitaskingViewManager *__fastcall CMultitaskingViewManager::`scalar deleting destructor'(
        CMultitaskingViewManager *this,
        char a2)
{
  CMultitaskingViewManager::~CMultitaskingViewManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
