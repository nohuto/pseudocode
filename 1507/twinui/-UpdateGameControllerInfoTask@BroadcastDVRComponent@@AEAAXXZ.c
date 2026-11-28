/*
 * XREFs of ?UpdateGameControllerInfoTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800BC164
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_19c677ea42dd30eb4fc5a8de8e891450_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800BB5E0 (-Run@-$CTaskWrapper@V_lambda_19c677ea42dd30eb4fc5a8de8e891450_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@_NPEA_N@Z @ 0x1801FF28C (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18005CE28 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006415C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800642F0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?GetActiveGameBarPid@BroadcastDVRComponent@@AEAAKXZ @ 0x1800BB9F4 (-GetActiveGameBarPid@BroadcastDVRComponent@@AEAAKXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJK@Z @ 0x1801FF42C (-SetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJK@Z.c)
 *     ?GameBarActivated@GameBarWatchDog@@QEAAJK@Z @ 0x180200528 (-GameBarActivated@GameBarWatchDog@@QEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BroadcastDVRComponent::UpdateGameControllerInfoTask(BroadcastDVRComponent *this)
{
  DWORD ActiveGameBarPid; // eax
  DWORD v3; // edi
  std::_Ref_count_base *v4; // rbx
  void (__fastcall *v5)(__int64); // rdi
  BroadcastDVRComponent *v6; // rcx
  __int64 v7; // rbx
  int v8; // ebx
  int v9; // eax
  BroadcastDVRComponent *v10; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v13; // [rsp+50h] [rbp+8h] BYREF

  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v10, (__int64 *)this + 34);
  ActiveGameBarPid = BroadcastDVRComponent::GetActiveGameBarPid(this);
  v3 = ActiveGameBarPid;
  if ( ActiveGameBarPid && ActiveGameBarPid != *((_DWORD *)this + 88) )
  {
    v6 = v10;
    *((_DWORD *)v10 + 5) = ActiveGameBarPid;
    *((_DWORD *)this + 88) = ActiveGameBarPid;
    v7 = *((_QWORD *)this + 45);
    if ( v7 )
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock(v7 + 8, (__int64)&v13);
      v8 = *(_DWORD *)(v7 + 64);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v13);
      if ( v3 != v8 )
      {
        v9 = GameBarWatchDog::GameBarActivated(*((PVOID *)this + 45), v3);
        v6 = retaddr;
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2E6,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v9);
      }
    }
    BroadcastDVRComponent::SetGameControllerSystemInfo(v6, v3);
  }
  if ( v11 && _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 2, 0xFFFFFFFF) == 1 )
  {
    v4 = v11;
    v5 = **(void (__fastcall ***)(__int64))v11;
    if ( v5 == std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
      std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy((__int64)v11);
    else
      v5((__int64)v11);
    std::_Ref_count_base::_Decwref(v4);
  }
}
