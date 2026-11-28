/*
 * XREFs of ??_GCGroupBasedSummaryViewProvider@@UEAAPEAXI@Z @ 0x180120420
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISummaryViewProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011F960 (-Release@-$RuntimeClass@U-$InterfaceList@UISummaryViewProvider@@VNil@Details@WRL@Microsoft@@@Det.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CGroupBasedSummaryViewProvider *__fastcall CGroupBasedSummaryViewProvider::`scalar deleting destructor'(
        CGroupBasedSummaryViewProvider *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
