/*
 * XREFs of ?Unregister@CGITRegistrationList@@QEAAJK@Z
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ
 *     ?RemoveClient@CBandWorkArea@@UEAAJK@Z
 *     ?RemoveSyncListener@CBandWorkArea@@UEAAJK@Z
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ
 *     ?Unregister@CAppCrusher@@UEAAJK@Z
 *     ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z
 *     ?Unregister@CRudeWindowManager@@UEAAJK@Z
 *     ?Unregister@CSyncIAMEventHandler@@UEAAJK@Z
 *     ?Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z
 *     ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z
 *     ?UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z
 *     ?UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z
 *     ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z
 *     ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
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
        {
          memmove_0(
            (char *)this[2].Ptr + 8 * (_QWORD)i,
            (char *)this[2].Ptr + 8 * (_QWORD)i + 8,
            8 * (v11 - (_BYTE *)i) - 8);
        }
        --this[3].Ptr;
      }
      v4 = 0;
      break;
    }
  }
  ReleaseSRWLockExclusive_0(this + 1);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
