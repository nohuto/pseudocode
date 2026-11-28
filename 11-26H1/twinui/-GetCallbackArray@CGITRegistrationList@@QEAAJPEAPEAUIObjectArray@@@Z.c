/*
 * XREFs of ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C
 * Callers:
 *     ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18002BE60 (-OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindow.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x18002C090 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180045C20 (-ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ @ 0x180045E80 (-ShutdownServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180046080 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180046390 (-SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180046710 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?UnsubscribeFromServices@CImmersiveMonitor@@EEAAJXZ @ 0x180046880 (-UnsubscribeFromServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1800469B0 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180046C50 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     s_SendEventsToListeners @ 0x1800488AC (s_SendEventsToListeners.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180048BC0 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180049C00 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18004B5A0 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053F18 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x18006F0A0 (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 *     ?RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z @ 0x180088340 (-RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x180089798 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800A72E0 (-DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4.c)
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x180142184 (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 *     ?UnsubscribeFromServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x1802742B0 (-UnsubscribeFromServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802749B0 (-MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?ProcessEntepriseIdChanged@EDPNotificationHost@@UEAAJK@Z @ 0x1802D8970 (-ProcessEntepriseIdChanged@EDPNotificationHost@@UEAAJK@Z.c)
 *     ?WindowEnterpriseIdChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x1802D8D00 (-WindowEnterpriseIdChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z.c)
 *     ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x1802D8DF0 (-WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18036121C (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002DDE8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ReleaseSRWLockShared_0 @ 0x180107656 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18010769E (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGITRegistrationList::GetCallbackArray(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  struct IObjectArray **v3; // r13
  Microsoft::WRL::FtmBase *v4; // rax
  Microsoft::WRL::FtmBase *v5; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  unsigned __int64 Ptr; // rsi
  unsigned int v8; // ebx
  unsigned __int64 v10; // r12
  char *v11; // r14
  unsigned __int64 v12; // r13
  __int64 *v13; // r14
  __int64 *v14; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // rsi
  unsigned __int64 v17; // rsi
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r12
  char *v22; // r15
  unsigned __int64 v23; // r13
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 *v26; // rdx
  __int64 v27; // rcx
  RTL_SRWLOCK *SRWLock; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+40h]
  LPMALLOC ppMalloc; // [rsp+80h] [rbp+48h] BYREF
  struct IObjectArray **v31; // [rsp+88h] [rbp+50h]
  Microsoft::WRL::FtmBase *v32; // [rsp+90h] [rbp+58h] BYREF
  __int64 *v33; // [rsp+98h] [rbp+60h]

  v31 = a2;
  SRWLock = this + 1;
  *a2 = 0LL;
  v3 = a2;
  AcquireSRWLockShared_0(this + 1);
  *v3 = 0LL;
  v4 = (Microsoft::WRL::FtmBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v32 = v4;
  v5 = v4;
  if ( !v4 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v32);
    v8 = -2147024882;
    goto LABEL_13;
  }
  Microsoft::WRL::FtmBase::FtmBase(v4);
  v6 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v5 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_DWORD *)v5 + 11) = 1;
  if ( v6 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
  v32 = 0LL;
  *(_QWORD *)v5 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v5 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v5 + 6) = 0LL;
  *((_QWORD *)v5 + 7) = 0LL;
  *((_QWORD *)v5 + 8) = 0LL;
  *((_QWORD *)v5 + 9) = 0LL;
  Ptr = (unsigned __int64)this[3].Ptr;
  if ( !Ptr )
    goto LABEL_9;
  v8 = -2147024774;
  if ( Ptr <= 0xFFFFFFFE )
  {
    ppMalloc = 0LL;
    if ( is_mul_ok(0LL, 2uLL) && (ppMalloc = 0LL, v10 = 8 * Ptr, is_mul_ok(Ptr, 8uLL)) )
    {
      v11 = (char *)CoTaskMemRealloc(0LL, 8 * Ptr);
      if ( v11 )
      {
        ppMalloc = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v12 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v11);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
          if ( v12 > v10 )
            memset_0(&v11[v10], 0, v12 - v10);
        }
        *((_QWORD *)v5 + 9) = Ptr;
        *((_QWORD *)v5 + 6) = v11;
        v13 = (__int64 *)this[2].Ptr;
        v14 = &v13[(__int64)this[3].Ptr];
        v33 = v14;
        while ( v13 != v14 )
        {
          v15 = *((_QWORD *)v5 + 9);
          v16 = *((_QWORD *)v5 + 7);
          if ( v16 == v15 )
          {
            v17 = v16 + 1;
            if ( v17 > 0xFFFFFFFE )
              goto LABEL_11;
            if ( v17 > v15 )
            {
              ppMalloc = 0LL;
              v18 = 2 * v15;
              if ( !is_mul_ok(v15, 2uLL) )
                goto LABEL_10;
              v19 = v15;
              v20 = v15 + 4096;
              if ( v19 <= 0x1000 )
                v20 = v18;
              if ( v17 <= v20 )
              {
                v17 = v20;
                if ( v20 > 0xFFFFFFFE )
                  v17 = 4294967294LL;
              }
              ppMalloc = 0LL;
              v21 = 8 * v17;
              if ( !is_mul_ok(v17, 8uLL) )
              {
LABEL_10:
                v8 = -2147024362;
LABEL_11:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x63,
                  (unsigned int)"shell\\lib\\gitreglist.cpp",
                  (const char *)v8,
                  (int)SRWLock);
                goto LABEL_12;
              }
              v22 = (char *)CoTaskMemRealloc(*((LPVOID *)v5 + 6), 8 * v17);
              if ( !v22 )
              {
                v8 = -2147024882;
                goto LABEL_11;
              }
              ppMalloc = 0LL;
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v23 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v22);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
                if ( v23 > v21 )
                  memset_0(&v22[v21], 0, v23 - v21);
              }
              *((_QWORD *)v5 + 9) = v17;
              *((_QWORD *)v5 + 6) = v22;
            }
          }
          v24 = *((_QWORD *)v5 + 6);
          v25 = *((_QWORD *)v5 + 7) + 1LL;
          *((_QWORD *)v5 + 7) = v25;
          v26 = (__int64 *)(v24 + 8 * (v25 - 1));
          if ( v26 )
          {
            v27 = *v13;
            *v26 = *v13;
            if ( v27 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
          }
          v14 = v33;
          ++v13;
        }
        v3 = v31;
LABEL_9:
        v8 = (**(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, struct IObjectArray **))v5)(
               v5,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               v3);
        (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v5 + 16LL))(v5);
        goto LABEL_13;
      }
      v8 = -2147024882;
    }
    else
    {
      v8 = -2147024362;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F,
    (unsigned int)"shell\\lib\\gitreglist.cpp",
    (const char *)v8,
    (int)SRWLock);
LABEL_12:
  (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v5 + 16LL))(v5);
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v32);
LABEL_13:
  ReleaseSRWLockShared_0(SRWLock);
  return v8;
}
