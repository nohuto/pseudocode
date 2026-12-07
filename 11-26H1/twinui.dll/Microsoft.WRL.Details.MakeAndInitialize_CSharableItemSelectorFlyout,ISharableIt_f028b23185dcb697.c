/*
 * XREFs of ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISharableItemSelectorFlyout@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z
 * Callers:
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUISharableItemSelectorFlyout@@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
        __int64 *a1,
        HWND *a2,
        struct IDataTransferBroker **a3,
        struct IShellTaskScheduler **a4,
        struct ISharableItemSelectorFlyoutCallback **a5)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
           (CSharableItemSelectorFlyout **)a1,
           a2,
           a3,
           a4,
           a5);
}
