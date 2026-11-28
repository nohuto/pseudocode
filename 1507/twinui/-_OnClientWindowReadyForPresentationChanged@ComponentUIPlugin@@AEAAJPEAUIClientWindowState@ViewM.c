/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x1805019E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_TryHideComponent@ComponentUIPlugin@@AEAAJW4ComponentStateFlags@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180502080 (-_TryHideComponent@ComponentUIPlugin@@AEAAJW4ComponentStateFlags@@PEAUIViewWrapper@ViewManagerIn.c)
 *     ?_TryShowComponent@ComponentUIPlugin@@AEAAJW4ComponentStateFlags@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1805020C4 (-_TryShowComponent@ComponentUIPlugin@@AEAAJW4ComponentStateFlags@@PEAUIViewWrapper@ViewManagerIn.c)
 *     ?GetComponentStateFlagsForComponent@HostComponentManager@@QEAAJIPEAW4ComponentStateFlags@@@Z @ 0x180502908 (-GetComponentStateFlagsForComponent@HostComponentManager@@QEAAJIPEAW4ComponentStateFlags@@@Z.c)
 *     ?SetComponentStateFlagsForComponent@HostComponentManager@@QEAAJIW4ComponentStateFlags@@@Z @ 0x180502D34 (-SetComponentStateFlagsForComponent@HostComponentManager@@QEAAJIW4ComponentStateFlags@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged(
        ComponentUIPlugin *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int ComponentStateFlagsForComponent; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // di
  __int64 v14; // r8
  unsigned int v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v18[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char v20; // [rsp+68h] [rbp+28h] BYREF
  char v21; // [rsp+78h] [rbp+38h] BYREF

  v18[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  v6 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *))a2)(
         a2,
         &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0,
         &v17);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, char *))(*(_QWORD *)a3 + 48LL))(
           a3,
           &v21);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 319LL;
      goto LABEL_5;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 120, (__int64)v18);
    ComponentStateFlagsForComponent = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 48LL))(
                                        v17,
                                        &v16);
    v7 = ComponentStateFlagsForComponent;
    if ( ComponentStateFlagsForComponent >= 0 )
    {
      ComponentStateFlagsForComponent = HostComponentManager::GetComponentStateFlagsForComponent(
                                          (ComponentUIPlugin *)((char *)this + 184),
                                          v16,
                                          (enum ComponentStateFlags *)&v20);
      v7 = ComponentStateFlagsForComponent;
      if ( ComponentStateFlagsForComponent >= 0 )
      {
        if ( v21 )
        {
          v13 = v20 | 2;
          LOBYTE(v11) = v20 | 2;
          ComponentStateFlagsForComponent = ComponentUIPlugin::_TryShowComponent(v12, v11, v17);
          v7 = ComponentStateFlagsForComponent;
          if ( ComponentStateFlagsForComponent < 0 )
          {
            v10 = 333LL;
            goto LABEL_15;
          }
        }
        else
        {
          v13 = v20 & 0xFD;
          LOBYTE(v11) = v20 & 0xFD;
          ComponentStateFlagsForComponent = ComponentUIPlugin::_TryHideComponent(v12, v11, v17);
          v7 = ComponentStateFlagsForComponent;
          if ( ComponentStateFlagsForComponent < 0 )
          {
            v10 = 339LL;
            goto LABEL_15;
          }
        }
        LOBYTE(v14) = v13;
        HostComponentManager::SetComponentStateFlagsForComponent((char *)this + 184, v16, v14);
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v18);
        v7 = 0;
        goto LABEL_17;
      }
      v10 = 328LL;
    }
    else
    {
      v10 = 327LL;
    }
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)ComponentStateFlagsForComponent);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v18);
    goto LABEL_17;
  }
  v8 = 316LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v6);
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  return v7;
}
