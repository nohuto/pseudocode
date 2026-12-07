/*
 * XREFs of ??1RemoteAppPrivilegedOperationBroker@@UEAA@XZ
 * Callers:
 *     ??_GRemoteAppPrivilegedOperationBroker@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_ptr@VDisplayMonitorInfoSyncComponent@@U?$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@@std@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall RemoteAppPrivilegedOperationBroker::~RemoteAppPrivilegedOperationBroker(
        RemoteAppPrivilegedOperationBroker *this)
{
  std::unique_ptr<DisplayMonitorInfoSyncComponent>::~unique_ptr<DisplayMonitorInfoSyncComponent>((DisplayMonitorInfoSyncComponent **)this + 7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 7) = -1073741823;
}
