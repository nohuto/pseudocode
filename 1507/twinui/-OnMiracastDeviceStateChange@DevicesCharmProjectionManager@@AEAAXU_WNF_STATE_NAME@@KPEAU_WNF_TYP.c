/*
 * XREFs of ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x180477484
 * Callers:
 *     ?MiracastStateChangeCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180477460 (-MiracastStateChangeCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18005E228 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ??$InvokeDelegates@V_lambda_15324128d068090a4df08f79d818c620_@@UIMiracastConnectionEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_15324128d068090a4df08f79d818c620_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18047587C (--$InvokeDelegates@V_lambda_15324128d068090a4df08f79d818c620_@@UIMiracastConnectionEventHandlerA.c)
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x180476F30 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 *     ?IsConnectionForDisplayDevice@MiracastConnection@@QEAA_NPEBG@Z @ 0x180477380 (-IsConnectionForDisplayDevice@MiracastConnection@@QEAA_NPEBG@Z.c)
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1804788FC (-TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STA.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x180478A88 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180478B4C (-UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@.c)
 *     WPP_SF_SDD @ 0x180478C94 (WPP_SF_SDD_ea_180478C94.c)
 */

void __fastcall DevicesCharmProjectionManager::OnMiracastDeviceStateChange(
        DevicesCharmProjectionManager *this,
        struct _WNF_STATE_NAME a2,
        int a3,
        struct _WNF_TYPE_ID *a4,
        const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *a5)
{
  int v6; // r8d
  PVOID *v7; // rcx
  const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *v8; // rbp
  __int64 v9; // r14
  unsigned int v10; // eax
  __int64 v11; // r8
  bool v12; // bl
  __int64 v13; // rcx
  LPSTREAM *v14; // rbx
  volatile int *v15; // rdx
  RTL_SRWLOCK *v16; // [rsp+68h] [rbp+10h] BYREF
  int v17; // [rsp+70h] [rbp+18h]
  CSwitchUserDataEngine *v18; // [rsp+78h] [rbp+20h] BYREF

  v18 = (CSwitchUserDataEngine *)a4;
  v17 = a3;
  v16 = (RTL_SRWLOCK *)a2;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    (__int64)&v18);
  v7 = (PVOID *)WPP_GLOBAL_Control;
  v8 = a5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_SDD(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      50,
      v6,
      (_DWORD)a5 + 4,
      *((_DWORD *)a5 + 131),
      *((_DWORD *)a5 + 132));
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v9 = *((_QWORD *)this + 12);
  if ( v9 )
  {
    if ( MiracastConnection::IsConnectionForDisplayDevice(*((MiracastConnection **)this + 12), (const WCHAR *)v8 + 2)
      && (unsigned __int8)MiracastConnection::TryUpdateState(
                            *((_QWORD *)this + 12),
                            *((unsigned int *)v8 + 131),
                            *((unsigned int *)v8 + 132)) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x33u, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
      }
      v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 48LL))(*((_QWORD *)this + 12));
      DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock((__int64)this, v10, v11);
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x34u, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
      }
      DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, 0LL);
    }
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)this + 12) )
  {
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
      WPP_SF_((__int64)v7[12], 0x35u, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
    DevicesCharmProjectionManager::UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock(
      this,
      (char *)v8 + 4,
      *((unsigned int *)v8 + 131),
      *((unsigned int *)v8 + 132));
  }
  v12 = *((_QWORD *)this + 12) != v9;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock((_RTL_CRITICAL_SECTION **)&v18);
  if ( v12 )
  {
    v18 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 7, &v16);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (LPSTREAM **)&v18,
      (volatile int *)this + 12);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v16);
    v14 = (LPSTREAM *)v18;
    if ( v18 )
    {
      LOBYTE(v13) = v17;
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_15324128d068090a4df08f79d818c620_,IMiracastConnectionEventHandlerAdapter>(
        v13,
        (volatile int *)v18,
        (RTL_SRWLOCK *)this + 6);
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v14,
        v15);
    }
  }
}
