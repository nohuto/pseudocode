/*
 * XREFs of ?GetChallengeState@MiracastDeviceChallenge@@UEAA?AW4MiracastDeviceChallengeState@@XZ @ 0x180484F10
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 */

__int64 __fastcall MiracastDeviceChallenge::GetChallengeState(__int64 a1)
{
  __int64 v1; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 72, (__int64)&v3);
  LODWORD(v1) = *(_DWORD *)(v1 + 112);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v3);
  return (unsigned int)v1;
}
