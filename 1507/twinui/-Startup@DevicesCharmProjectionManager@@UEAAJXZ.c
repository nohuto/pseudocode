/*
 * XREFs of ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180477F80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18005E228 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ??$InvokeDelegates@V_lambda_15324128d068090a4df08f79d818c620_@@UIMiracastConnectionEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_15324128d068090a4df08f79d818c620_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18047587C (--$InvokeDelegates@V_lambda_15324128d068090a4df08f79d818c620_@@UIMiracastConnectionEventHandlerA.c)
 *     ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ @ 0x180477884 (-RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x180478A88 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     WPP_SF_lSl @ 0x180478D40 (WPP_SF_lSl.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18052E87C (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 *     IsMiracastSupportedByWlanStack @ 0x18052EE18 (IsMiracastSupportedByWlanStack.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::Startup(char *CallbackContext)
{
  int AvailableDisplayInformation; // esi
  __int64 v3; // r15
  char v4; // al
  bool v5; // zf
  unsigned __int8 v6; // al
  PVOID *v7; // rcx
  PVOID *v8; // rcx
  int v9; // r9d
  bool v10; // bl
  __int64 v11; // rcx
  LPSTREAM *v12; // rbx
  volatile int *v13; // rdx
  _QWORD v15[4]; // [rsp+30h] [rbp-20h] BYREF
  CSwitchUserDataEngine *v16; // [rsp+90h] [rbp+40h] BYREF
  RTL_SRWLOCK *v17; // [rsp+98h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+A0h] [rbp+50h] BYREF

  AvailableDisplayInformation = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    (__int64)&v18);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Eu,
      (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids,
      *((_DWORD *)CallbackContext + 10));
  }
  v3 = *((_QWORD *)CallbackContext + 12);
  LOBYTE(v16) = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v16);
  v4 = 1;
  if ( (_BYTE)v16 )
  {
    dword_1807321CC = 1;
  }
  else
  {
    dword_1807321CC = 2;
    v4 = 0;
  }
  CallbackContext[72] = v4;
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x22u, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
    }
    *(_WORD *)(CallbackContext + 73) = 0;
    CallbackContext[75] = 0;
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(
      (DevicesCharmProjectionManager *)CallbackContext,
      0LL);
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Fu, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
    }
    memset(v15, 0, 24);
    AvailableDisplayInformation = GetAvailableDisplayInformation(
                                    (bool *)CallbackContext + 73,
                                    (bool *)&v17,
                                    (bool *)&v16,
                                    (bool *)CallbackContext + 74);
    if ( AvailableDisplayInformation >= 0 )
    {
      v17 = 0LL;
      if ( (int)D3DKMTNetDispQueryMiracastDisplayDeviceSupport(&v17) < 0
        || (v5 = (unsigned __int8)IsMiracastSupportedByWlanStack() == 0, v6 = 1, v5) )
      {
        v6 = 0;
      }
      CallbackContext[75] = v6;
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x20u,
            (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids,
            v6);
          v7 = (PVOID *)WPP_GLOBAL_Control;
        }
        if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
          WPP_SF_lSl((TRACEHANDLE)v7[12], 0LL, CallbackContext[74]);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v15);
  }
  if ( AvailableDisplayInformation >= 0 )
  {
    if ( !*((_DWORD *)CallbackContext + 10) )
    {
      v8 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x23u, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
        v8 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( !*((_QWORD *)CallbackContext + 10) )
      {
        if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 2) != 0 && *((_BYTE *)v8 + 105) >= 4u )
          WPP_SF_((__int64)v8[12], 0x24u, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
        AvailableDisplayInformation = DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock((PVOID *)CallbackContext);
      }
    }
    if ( AvailableDisplayInformation >= 0 )
    {
      v9 = *((_DWORD *)CallbackContext + 10) + 1;
      *((_DWORD *)CallbackContext + 10) = v9;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x25u,
          (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids,
          v9);
      }
    }
  }
  v10 = *((_QWORD *)CallbackContext + 12) != v3;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v18);
  if ( v10 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
    }
    v16 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)CallbackContext + 7, &v17);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (LPSTREAM **)&v16,
      (volatile int *)CallbackContext + 12);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v17);
    v12 = (LPSTREAM *)v16;
    if ( v16 )
    {
      LOBYTE(v11) = (_BYTE)v16;
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_15324128d068090a4df08f79d818c620_,IMiracastConnectionEventHandlerAdapter>(
        v11,
        (volatile int *)v16,
        (RTL_SRWLOCK *)CallbackContext + 6);
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v12,
        v13);
    }
  }
  return (unsigned int)AvailableDisplayInformation;
}
