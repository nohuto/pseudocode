/*
 * XREFs of ??1?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAA@XZ @ 0x180226208
 * Callers:
 *     _CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned_::_1_::dtor$0 @ 0x1805D6109 (_CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition--IsOSVolumeProvisioned_--_1_--dtor$0.c)
 *     _CMountPoint::HandleMountPointLocalEvent_::_1_::dtor$0 @ 0x1805D611B (_CMountPoint--HandleMountPointLocalEvent_--_1_--dtor$0.c)
 *     _CMountPoint::OnMountPointArrival_::_1_::dtor$2 @ 0x1805D9C9E (_CMountPoint--OnMountPointArrival_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Microsoft::WRL::ComPtr<CMtPtLocal>::~ComPtr<CMtPtLocal>()
{
  return Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease();
}
