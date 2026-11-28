/*
 * XREFs of ?StartChallenge@MiracastDeviceChallenge@@UEAAJXZ @ 0x180485190
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 */

__int64 __fastcall MiracastDeviceChallenge::StartChallenge(MiracastDeviceChallenge *this)
{
  int DeviceInterfaceChallengeContext; // edi
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 72, (__int64)&v4);
  if ( *((_DWORD *)this + 28) )
  {
    DeviceInterfaceChallengeContext = -2147483634;
  }
  else
  {
    DeviceInterfaceChallengeContext = DafCreateDeviceInterfaceChallengeContext(
                                        *((_QWORD *)this + 5),
                                        (char *)this + 120);
    if ( DeviceInterfaceChallengeContext >= 0 )
    {
      DeviceInterfaceChallengeContext = DafChallengeDevicePresence(
                                          *((_QWORD *)this + 15),
                                          MiracastDeviceChallenge::DafChallengeCallback,
                                          this);
      if ( DeviceInterfaceChallengeContext >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0xBu,
            (__int64)&WPP_7b01f05f156ec81a5c99bf5def18ed45_Traceguids,
            *((const wchar_t **)this + 5));
        }
        *((_DWORD *)this + 28) = 1;
      }
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v4);
  return (unsigned int)DeviceInterfaceChallengeContext;
}
