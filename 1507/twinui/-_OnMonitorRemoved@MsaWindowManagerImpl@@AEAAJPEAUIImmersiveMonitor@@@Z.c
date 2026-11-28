/*
 * XREFs of ?_OnMonitorRemoved@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18037F534
 * Callers:
 *     ?DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180130EC0 (-DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180130E64 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C0DAC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_CleanAndRemoveView@MsaWindowManagerImpl@@AEAAX_K@Z @ 0x18037E768 (-_CleanAndRemoveView@MsaWindowManagerImpl@@AEAAX_K@Z.c)
 *     ?_FindView@MsaWindowManagerImpl@@AEAAJKPEA_K@Z @ 0x18037E980 (-_FindView@MsaWindowManagerImpl@@AEAAJKPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MsaWindowManagerImpl::_OnMonitorRemoved(MsaWindowManagerImpl *this, struct IImmersiveMonitor *a2)
{
  unsigned int v4; // eax
  int View; // eax
  int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+68h] [rbp+20h] BYREF

  if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v9) >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 176, (__int64)&v11);
    View = MsaWindowManagerImpl::_FindView(this, v9, &v10);
    v6 = View;
    if ( View < 0 )
    {
      if ( View == -2147023728 )
      {
LABEL_8:
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
        return 0LL;
      }
    }
    else
    {
      MsaWindowManagerImpl::_CleanAndRemoveView(this, v10);
    }
    if ( v6 < 0 )
    {
      MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        541LL,
        (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v6);
    }
    goto LABEL_8;
  }
  MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
  v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v9);
  wil::details::in1diag3::Log_Hr(
    retaddr,
    521LL,
    (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)v4);
  return 0LL;
}
