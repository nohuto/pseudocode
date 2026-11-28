/*
 * XREFs of ??_ECGroupShaper@GridGrouping@@EEAAPEAXI@Z @ 0x180124750
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileItemDataSourceSink@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180127590 (-Release@-$RuntimeClass@U-$InterfaceList@UITileItemDataSourceSink@@U-$InterfaceList@UIGridSQMPro.c)
 * Callees:
 *     ??1CGroupShaper@GridGrouping@@EEAA@XZ @ 0x18012431C (--1CGroupShaper@GridGrouping@@EEAA@XZ.c)
 */

GridGrouping::CGroupShaper *__fastcall GridGrouping::CGroupShaper::`vector deleting destructor'(
        GridGrouping::CGroupShaper *this,
        char a2)
{
  GridGrouping::CGroupShaper::~CGroupShaper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
