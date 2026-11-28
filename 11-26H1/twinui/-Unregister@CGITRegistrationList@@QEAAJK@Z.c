/*
 * XREFs of ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180030784
 * Callers:
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180045C20 (-ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ @ 0x180045E80 (-ShutdownServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1800469B0 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x180046DC0 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x180048580 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z @ 0x1800AF990 (-Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z.c)
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x1800B0E60 (-UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z.c)
 *     ?Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z @ 0x1800B4180 (-Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z.c)
 *     ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x1800C4600 (-UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?Unregister@CRudeWindowManager@@UEAAJK@Z @ 0x1800C5E80 (-Unregister@CRudeWindowManager@@UEAAJK@Z.c)
 *     ?Unregister@CSyncIAMEventHandler@@UEAAJK@Z @ 0x1800FFBD0 (-Unregister@CSyncIAMEventHandler@@UEAAJK@Z.c)
 *     ?Unregister@CAppCrusher@@UEAAJK@Z @ 0x180141F70 (-Unregister@CAppCrusher@@UEAAJK@Z.c)
 *     ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z @ 0x18016EEB0 (-UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z.c)
 *     ?RemoveClient@CBandWorkArea@@UEAAJK@Z @ 0x18025CA10 (-RemoveClient@CBandWorkArea@@UEAAJK@Z.c)
 *     ?RemoveSyncListener@CBandWorkArea@@UEAAJK@Z @ 0x18025CA20 (-RemoveSyncListener@CBandWorkArea@@UEAAJK@Z.c)
 *     ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z @ 0x180274BA0 (-UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@.c)
 *     ?UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z @ 0x1802D9F20 (-UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z.c)
 *     ?UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z @ 0x180361CB0 (-UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ReleaseSRWLockExclusive_0 @ 0x180107626 (ReleaseSRWLockExclusive_0.c)
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x18010763E (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGITRegistrationList::Unregister(RTL_SRWLOCK *this, int a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rbx
  PVOID Ptr; // r14
  void *i; // rsi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // r14
  _BYTE *v11; // r8

  v4 = -2147024809;
  v5 = 0LL;
  WINRT_IMPL_AcquireSRWLockExclusive(this + 1);
  Ptr = this[3].Ptr;
  for ( i = 0LL; i < Ptr; i = (char *)i + 1 )
  {
    v8 = *((_QWORD *)this[2].Ptr + (_QWORD)i);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) == a2 )
    {
      _mm_lfence();
      v9 = this[2].Ptr;
      v10 = v9[(_QWORD)i];
      if ( v10 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(v9[(_QWORD)i]);
        v5 = v10;
      }
      if ( i < this[3].Ptr )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this[2].Ptr + (_QWORD)i);
        v11 = this[3].Ptr;
        if ( i != v11 - 1 )
          memmove_0(
            (char *)this[2].Ptr + 8 * (_QWORD)i,
            (char *)this[2].Ptr + 8 * (_QWORD)i + 8,
            8 * (v11 - (_BYTE *)i) - 8);
        --this[3].Ptr;
      }
      v4 = 0;
      break;
    }
  }
  ReleaseSRWLockExclusive_0(this + 1);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
