/*
 * XREFs of ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x1800B4524
 * Callers:
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x1800B44A0 (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x180103FFC (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     _CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal_::_1_::dtor$4 @ 0x1803BE903 (_CImmersiveMonitorManager--_HandleDisplayChangeNotificationInternal_--_1_--dtor$4.c)
 *     _s_SendEventsToListeners_::_1_::dtor$2 @ 0x1803BEAA0 (_s_SendEventsToListeners_--_1_--dtor$2.c)
 *     _CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock_::_1_::dtor$2 @ 0x1803BEAB2 (_CImmersiveMonitor--SendNotificationToConnectedObjectsNoLock_--_1_--dtor$2.c)
 *     _CImmersiveMonitorManager::_NotifyDuplicateMonitor_::_1_::dtor$0 @ 0x1803C08E4 (_CImmersiveMonitorManager--_NotifyDuplicateMonitor_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION(
        PENDING_DISPLAY_CHANGE_NOTIFICATION *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
