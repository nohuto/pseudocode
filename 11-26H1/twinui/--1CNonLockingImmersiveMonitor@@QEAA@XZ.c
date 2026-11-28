/*
 * XREFs of ??1CNonLockingImmersiveMonitor@@QEAA@XZ @ 0x1800FF3D8
 * Callers:
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$1 @ 0x1803BE9CA (_CImmersiveMonitor--SubscribeToServices_--_1_--dtor$1.c)
 *     _CImmersiveMonitor::_ConnectObjectNoLock_::_1_::dtor$0 @ 0x1803BEA8E (_CImmersiveMonitor--_ConnectObjectNoLock_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CNonLockingImmersiveMonitor::~CNonLockingImmersiveMonitor(CNonLockingImmersiveMonitor *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
