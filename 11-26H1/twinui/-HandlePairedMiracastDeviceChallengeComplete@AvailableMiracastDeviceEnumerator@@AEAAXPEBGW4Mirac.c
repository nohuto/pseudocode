/*
 * XREFs of ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x18030274C
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803024F8 (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z @ 0x180302D00 (-OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z.c)
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18009F06C (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x18030236C (-CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@A.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x180302468 (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z.c)
 *     WPP_SF_SdD @ 0x180303550 (WPP_SF_SdD_ea_180303550.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete(
        __int64 a1,
        const WCHAR *a2,
        int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  int EnumeratedMiracastDeviceUnderLock; // eax
  int v8; // edx
  int v9; // r8d
  __int64 v10; // rbx
  PVOID *v11; // rcx
  __int64 v12; // rbx
  _RTL_CRITICAL_SECTION *v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
  v13 = v3;
  EnumeratedMiracastDeviceUnderLock = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
                                        (AvailableMiracastDeviceEnumerator *)a1,
                                        a2);
  v10 = EnumeratedMiracastDeviceUnderLock;
  if ( EnumeratedMiracastDeviceUnderLock != -1 )
  {
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_SdD(*((_QWORD *)WPP_GLOBAL_Control + 12), v8, v9, (_DWORD)a2, EnumeratedMiracastDeviceUnderLock, a3);
      v11 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( a3 == 2 )
    {
      if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 108) & 1) != 0 && *((_BYTE *)v11 + 105) >= 4u )
      {
        WPP_SF_((__int64)v11[12], 0x23u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
        v11 = (PVOID *)WPP_GLOBAL_Control;
      }
      v12 = 3 * v10;
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * v12) )
      {
        if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 108) & 1) != 0 && *((_BYTE *)v11 + 105) >= 4u )
          WPP_SF_((__int64)v11[12], 0x24u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 24LL))(
          *(_QWORD *)(a1 + 104),
          *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * v12));
        *(_BYTE *)(*(_QWORD *)(a1 + 136) + 8 * v12 + 17) = 1;
      }
    }
    else if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 108) & 1) != 0 && *((_BYTE *)v11 + 105) >= 4u )
    {
      WPP_SF_((__int64)v11[12], 0x25u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
    }
  }
  AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock((AvailableMiracastDeviceEnumerator *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v13);
}
