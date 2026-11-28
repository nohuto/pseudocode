/*
 * XREFs of ?GameBarActivated@GameBarWatchDog@@QEAAJK@Z @ 0x180200528
 * Callers:
 *     ?UpdateGameControllerInfoTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800BC164 (-UpdateGameControllerInfoTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GameBarWatchDog::GameBarActivated(char *Context, DWORD dwProcessId)
{
  unsigned int LastErrorPreRelease; // edi
  HANDLE *v6; // r15
  HANDLE v7; // rbx
  const char *v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+70h] [rbp+18h] BYREF

  LastErrorPreRelease = 0;
  if ( !dwProcessId )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6B,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(Context + 8), (__int64)&v11);
  v6 = (HANDLE *)(Context + 56);
  if ( *((_QWORD *)Context + 7) )
  {
    UnregisterWait(*v6);
    *v6 = 0LL;
  }
  if ( *((_QWORD *)Context + 6) )
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)Context + 6);
  v7 = OpenProcess(0x100000u, 0, dwProcessId);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)Context + 6);
  *((_QWORD *)Context + 6) = v7;
  if ( !v7 )
  {
    v9 = 130LL;
LABEL_12:
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v9,
                            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp",
                            v8);
    goto LABEL_13;
  }
  if ( !RegisterWaitForSingleObject((PHANDLE)Context + 7, v7, GameBarTerminationCallback, Context, 0xFFFFFFFF, 8u) )
  {
    *((_DWORD *)Context + 16) = 0;
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)Context + 6);
    v9 = 142LL;
    goto LABEL_12;
  }
  *((_DWORD *)Context + 16) = dwProcessId;
LABEL_13:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
  return LastErrorPreRelease;
}
