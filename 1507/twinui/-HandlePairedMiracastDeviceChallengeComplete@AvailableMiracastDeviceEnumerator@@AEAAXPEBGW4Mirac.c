/*
 * XREFs of ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x180483714
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x18048348C (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z @ 0x180483CC0 (-OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x1804832D0 (-CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@A.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x1804833FC (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z.c)
 *     WPP_SF_SdD @ 0x180484458 (WPP_SF_SdD_ea_180484458.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete(
        __int64 a1,
        const WCHAR *a2,
        int a3)
{
  int EnumeratedMiracastDeviceUnderLock; // eax
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rsi
  PVOID *v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 56, (__int64)&v11);
  EnumeratedMiracastDeviceUnderLock = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
                                        (AvailableMiracastDeviceEnumerator *)a1,
                                        a2);
  v9 = EnumeratedMiracastDeviceUnderLock;
  if ( EnumeratedMiracastDeviceUnderLock != -1 )
  {
    v10 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_SdD(*((_QWORD *)WPP_GLOBAL_Control + 12), v7, v8, (_DWORD)a2, EnumeratedMiracastDeviceUnderLock, a3);
      v10 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( a3 == 2 )
    {
      if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 2) != 0 && *((_BYTE *)v10 + 105) >= 4u )
      {
        WPP_SF_((__int64)v10[12], 0x23u, (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids);
        v10 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 128) + 24 * v9) )
      {
        if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 2) != 0 && *((_BYTE *)v10 + 105) >= 4u )
          WPP_SF_((__int64)v10[12], 0x24u, (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 24LL))(
          *(_QWORD *)(a1 + 96),
          *(_QWORD *)(*(_QWORD *)(a1 + 128) + 24 * v9));
        *(_BYTE *)(*(_QWORD *)(a1 + 128) + 24 * v9 + 17) = 1;
      }
    }
    else if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 2) != 0 && *((_BYTE *)v10 + 105) >= 4u )
    {
      WPP_SF_((__int64)v10[12], 0x25u, (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids);
    }
  }
  AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock((AvailableMiracastDeviceEnumerator *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
}
