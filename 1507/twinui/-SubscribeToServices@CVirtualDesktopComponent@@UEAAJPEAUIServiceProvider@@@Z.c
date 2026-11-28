/*
 * XREFs of ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CBEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@CVirtualDesktopLock@@UEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180041AB0 (-AcquireExclusive@CVirtualDesktopLock@@UEAA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@W.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetViewCollectionInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x1800C5BC0 (-SetViewCollectionInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationViewCollection@@@Z.c)
 *     ?SetViewInterfaces@VirtualDesktopsApi@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x1800C6390 (-SetViewInterfaces@VirtualDesktopsApi@@UEAAJPEAUIApplicationViewCollection@@@Z.c)
 *     ?SetViewInterfaces@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x1800C64F0 (-SetViewInterfaces@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationViewCollection@@@Z.c)
 *     ?SetViewInterfaces@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x1800C66C0 (-SetViewInterfaces@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIApplicationViewCollection@@@Z.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800C9AF0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x1800C9B40 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB904 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?VirtualDesktopTabletModeNotificationListener_CreateInstance@@YAJPEAUIVirtualDesktopTabletModePolicy@@PEAUIServiceProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DE260 (-VirtualDesktopTabletModeNotificationListener_CreateInstance@@YAJPEAUIVirtualDesktopTabletModePo.c)
 *     ?TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z @ 0x1800DF620 (-TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E15AC (-InternalRelease@-$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E15F4 (-CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivat.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30B0 (-InternalRelease@-$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopComponent::SubscribeToServices(
        CVirtualDesktopComponent *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  __int64 (__fastcall *v8)(__int64, __int64); // rdi
  __int64 (__fastcall *v9)(CVirtualDesktopManager *, struct IApplicationViewCollection *); // rdi
  int v10; // eax
  __int64 (__fastcall *v11)(CVirtualDesktopForegroundPolicy *, struct IApplicationViewCollection *); // rdi
  int v12; // eax
  __int64 (__fastcall *v13)(VirtualDesktopsApi *, struct IApplicationViewCollection *); // rdi
  int v14; // eax
  __int64 (__fastcall *v15)(VirtualDesktopWindowMoveManager *, struct IApplicationViewCollection *); // rdi
  int v16; // eax
  int v17; // eax
  const struct _GUID *v18; // r8
  int Instance; // eax
  __int64 (__fastcall *v20)(TabletModeController *, struct IUnknown *, unsigned int *); // rdi
  int v21; // eax
  __int64 (__fastcall *v22)(RTL_SRWLOCK *, enum _TABLETMODESTATE *); // rdi
  __int64 (__fastcall *v23)(_QWORD, _QWORD, _QWORD); // rdi
  int v24; // eax
  int v25; // eax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  const struct _GUID *v33; // [rsp+28h] [rbp-48h]
  void *v34; // [rsp+40h] [rbp-30h] BYREF
  TabletModeController *v35; // [rsp+48h] [rbp-28h] BYREF
  __int64 v36; // [rsp+50h] [rbp-20h] BYREF
  RTL_SRWLOCK *v37; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v38[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  unsigned int v40; // [rsp+A8h] [rbp+38h] BYREF
  struct IApplicationViewCollection *v41; // [rsp+B0h] [rbp+40h] BYREF
  struct ITabletModeChangeListener *v42; // [rsp+B8h] [rbp+48h] BYREF

  v41 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IApplicationViewCollection **))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &v41);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x91,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_34;
  }
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v36);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
         &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
         &v36);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x94,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_33;
  }
  v35 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, TabletModeController **))a2->QueryService)(
         a2,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &v35);
  v5 = v7;
  if ( v7 < 0 )
  {
    v27 = (unsigned int)v7;
    v28 = 151LL;
LABEL_60:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v28,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)v27);
    goto LABEL_32;
  }
  v8 = *(__int64 (__fastcall **)(__int64, __int64))(**((_QWORD **)this + 10) + 32LL);
  if ( v8 == CVirtualDesktopLock::AcquireExclusive )
    CVirtualDesktopLock::AcquireExclusive(*((_QWORD *)this + 10), (__int64)&v37);
  else
    v8(*((_QWORD *)this + 10), (__int64)&v37);
  v9 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IApplicationViewCollection *))(**((_QWORD **)this + 12)
                                                                                               + 128LL);
  if ( v9 == CVirtualDesktopManager::SetViewCollectionInternal )
    v10 = CVirtualDesktopManager::SetViewCollectionInternal(*((CVirtualDesktopManager **)this + 12), v41);
  else
    v10 = v9(*((CVirtualDesktopManager **)this + 12), v41);
  v5 = v10;
  if ( v10 < 0 )
  {
    v29 = 155LL;
  }
  else
  {
    v11 = *(__int64 (__fastcall **)(CVirtualDesktopForegroundPolicy *, struct IApplicationViewCollection *))(**((_QWORD **)this + 11) + 40LL);
    if ( v11 == CVirtualDesktopForegroundPolicy::SetViewInterfaces )
      v12 = CVirtualDesktopForegroundPolicy::SetViewInterfaces(*((CVirtualDesktopForegroundPolicy **)this + 11), v41);
    else
      v12 = v11(*((CVirtualDesktopForegroundPolicy **)this + 11), v41);
    v5 = v12;
    if ( v12 < 0 )
    {
      v29 = 156LL;
    }
    else
    {
      v13 = *(__int64 (__fastcall **)(VirtualDesktopsApi *, struct IApplicationViewCollection *))(**((_QWORD **)this + 15)
                                                                                                + 24LL);
      if ( v13 == VirtualDesktopsApi::SetViewInterfaces )
        v14 = VirtualDesktopsApi::SetViewInterfaces(*((VirtualDesktopsApi **)this + 15), v41);
      else
        v14 = v13(*((VirtualDesktopsApi **)this + 15), v41);
      v5 = v14;
      if ( v14 < 0 )
      {
        v29 = 157LL;
      }
      else
      {
        v15 = *(__int64 (__fastcall **)(VirtualDesktopWindowMoveManager *, struct IApplicationViewCollection *))(**((_QWORD **)this + 14) + 24LL);
        if ( v15 == VirtualDesktopWindowMoveManager::SetViewInterfaces )
          v16 = VirtualDesktopWindowMoveManager::SetViewInterfaces(
                  *((VirtualDesktopWindowMoveManager **)this + 14),
                  v41);
        else
          v16 = v15(*((VirtualDesktopWindowMoveManager **)this + 14), v41);
        v5 = v16;
        if ( v16 >= 0 )
        {
          v34 = 0LL;
          Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&v34);
          v17 = CVirtualDesktopApplicationViewEventListener_CreateInstance(
                  *((struct IVirtualDesktopManagerPrivate **)this + 12),
                  *((struct IVirtualDesktopSwitchAnimator **)this + 13),
                  *((struct IVirtualDesktopForegroundPolicy **)this + 11),
                  *((struct IVirtualDesktopWindowMoveManager **)this + 14),
                  *((struct IVirtualDesktopLock **)this + 10),
                  v33,
                  &v34);
          v5 = v17;
          if ( v17 < 0 )
          {
            v30 = 167LL;
          }
          else
          {
            v17 = (*(__int64 (__fastcall **)(__int64, void *, char *))(*(_QWORD *)v36 + 24LL))(
                    v36,
                    v34,
                    (char *)this + 136);
            v5 = v17;
            if ( v17 >= 0 )
            {
              v42 = 0LL;
              Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease(&v42);
              Instance = VirtualDesktopTabletModeNotificationListener_CreateInstance(
                           *((struct IVirtualDesktopTabletModePolicy **)this + 16),
                           a2,
                           v18,
                           (void **)&v42);
              v5 = Instance;
              if ( Instance < 0 )
              {
                v31 = (unsigned int)Instance;
                v32 = 175LL;
              }
              else
              {
                v20 = *(__int64 (__fastcall **)(TabletModeController *, struct IUnknown *, unsigned int *))(*(_QWORD *)v35 + 72LL);
                if ( v20 == TabletModeController::RegisterForTabletModeChanges )
                  v21 = TabletModeController::RegisterForTabletModeChanges(
                          v35,
                          (struct IUnknown *)v42,
                          (unsigned int *)this + 35);
                else
                  v21 = v20(v35, (struct IUnknown *)v42, (unsigned int *)this + 35);
                v5 = v21;
                if ( v21 >= 0 )
                {
                  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease(&v42);
                  Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&v34);
                  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v37);
                  v22 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, enum _TABLETMODESTATE *))(*(_QWORD *)v35 + 24LL);
                  if ( v22 == TabletModeController::GetMode )
                    TabletModeController::GetMode((RTL_SRWLOCK *)v35, (enum _TABLETMODESTATE *)&v40);
                  else
                    v22((RTL_SRWLOCK *)v35, (enum _TABLETMODESTATE *)&v40);
                  v23 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 16) + 32LL);
                  if ( v23 == VirtualDesktopTabletModePolicy::TabletModeChanged )
                    v24 = VirtualDesktopTabletModePolicy::TabletModeChanged(*((_QWORD *)this + 16), v40, 0LL);
                  else
                    v24 = v23(*((_QWORD *)this + 16), v40, 0LL);
                  v5 = v24;
                  if ( v24 >= 0 )
                  {
                    v38[0] = 0LL;
                    Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(v38);
                    v25 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, _QWORD *))a2->QueryService)(
                            a2,
                            &SID_VirtualDesktopNotificationService,
                            &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
                            v38);
                    v5 = v25;
                    if ( v25 < 0 )
                      wil::details::in1diag3::Return_HrPreRelease(
                        retaddr,
                        (void *)0xB9,
                        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                        (const char *)(unsigned int)v25);
                    else
                      v5 = 0;
                    Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(v38);
                    goto LABEL_32;
                  }
                  v27 = (unsigned int)v24;
                  v28 = 182LL;
                  goto LABEL_60;
                }
                v31 = (unsigned int)v21;
                v32 = 176LL;
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)v32,
                (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                (const char *)v31);
              Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease(&v42);
              goto LABEL_55;
            }
            v30 = 169LL;
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v30,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const char *)(unsigned int)v17);
LABEL_55:
          Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&v34);
          goto LABEL_56;
        }
        v29 = 158LL;
      }
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v29,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
    (const char *)v5);
LABEL_56:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v37);
LABEL_32:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35);
LABEL_33:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v36);
LABEL_34:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
  return v5;
}
