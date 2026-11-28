/*
 * XREFs of ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x180483888
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180483DA0 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourc.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 *     ??1EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@XZ @ 0x18048150C (--1EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@XZ.c)
 *     ??4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAAEAU01@AEBU01@@Z @ 0x1804831D4 (--4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x1804832D0 (-CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@A.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x1804833FC (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAJ_K@Z @ 0x180483F0C (-RemoveAt@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPP.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceRemoved(
        AvailableMiracastDeviceEnumerator *this,
        const WCHAR *a2)
{
  int EnumeratedMiracastDeviceUnderLock; // eax
  __int64 v5; // rbx
  int v6; // [rsp+20h] [rbp-38h]
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+40h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0;
  v7 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 56, (__int64)&v9);
  EnumeratedMiracastDeviceUnderLock = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(this, a2);
  v5 = EnumeratedMiracastDeviceUnderLock;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v6 = EnumeratedMiracastDeviceUnderLock;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Au,
      &WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids,
      (const wchar_t *)a2,
      v6);
  }
  if ( (_DWORD)v5 != -1 )
  {
    AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::operator=(
      (__int64)&v7,
      (__int64 *)(*((_QWORD *)this + 16) + 24 * v5));
    CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::RemoveAt(
      (char *)this + 128,
      v5);
    if ( HIBYTE(v8) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 12) + 32LL))(*((_QWORD *)this + 12), v7 + 16);
    }
  }
  AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock(this);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  if ( *((_QWORD *)&v7 + 1) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v7 + 1) + 24LL))(*((_QWORD *)&v7 + 1));
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Cu, (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids);
    }
  }
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::~EnumeratedMiracastDeviceInfo((AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *)&v7);
}
