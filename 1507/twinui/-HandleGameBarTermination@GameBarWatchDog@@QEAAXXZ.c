/*
 * XREFs of ?HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ @ 0x18020067C
 * Callers:
 *     ?GameBarTerminationCallback@@YAXPEAXE@Z @ 0x180200660 (-GameBarTerminationCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGrouping@@@Z @ 0x18022F548 (--4-$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGroupin.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall GameBarWatchDog::HandleGameBarTermination(GameBarWatchDog *this)
{
  __int64 v2; // rbx
  void *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  v5 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 8, (__int64)&v6);
  *((_DWORD *)this + 16) = 0;
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    UnregisterWait(v3);
    *((_QWORD *)this + 7) = 0LL;
  }
  if ( *((_QWORD *)this + 6) )
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 6);
  v4 = *((_QWORD *)this + 9);
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IGroupSorter>::operator=(&v5, v4);
    v2 = v5;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v6);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
