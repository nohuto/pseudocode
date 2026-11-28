/*
 * XREFs of ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180500FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_TryHideComponent@ComponentUIPlugin@@AEAAJW4ComponentStateFlags@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180502080 (-_TryHideComponent@ComponentUIPlugin@@AEAAJW4ComponentStateFlags@@PEAUIViewWrapper@ViewManagerIn.c)
 *     ?GetComponentStateFlagsForComponent@HostComponentManager@@QEAAJIPEAW4ComponentStateFlags@@@Z @ 0x180502908 (-GetComponentStateFlagsForComponent@HostComponentManager@@QEAAJIPEAW4ComponentStateFlags@@@Z.c)
 *     ?GetViewForComponent@HostComponentManager@@QEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180502AC0 (-GetViewForComponent@HostComponentManager@@QEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Desktop@.c)
 *     ?IsHostProcessOwnerOfComponent@HostComponentManager@@QEAAHKI@Z @ 0x180502B50 (-IsHostProcessOwnerOfComponent@HostComponentManager@@QEAAHKI@Z.c)
 *     ?SetComponentStateFlagsForComponent@HostComponentManager@@QEAAJIW4ComponentStateFlags@@@Z @ 0x180502D34 (-SetComponentStateFlagsForComponent@HostComponentManager@@QEAAJIW4ComponentStateFlags@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::HideComponent(ComponentUIPlugin *this, unsigned int a2, unsigned int a3)
{
  HostComponentManager *v5; // rbp
  unsigned int v6; // ebx
  int ComponentStateFlagsForComponent; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // di
  __int64 v11; // rdx
  __int64 v12; // rcx
  _RTL_CRITICAL_SECTION *v14[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v16; // [rsp+50h] [rbp+8h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v17; // [rsp+68h] [rbp+20h] BYREF

  v14[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v5 = (ComponentUIPlugin *)((char *)this + 104);
  if ( (unsigned int)HostComponentManager::IsHostProcessOwnerOfComponent(
                       (ComponentUIPlugin *)((char *)this + 104),
                       a2,
                       a3) )
  {
    v17 = 0LL;
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 40, (__int64)v14);
    ComponentStateFlagsForComponent = HostComponentManager::GetComponentStateFlagsForComponent(
                                        v5,
                                        a3,
                                        (enum ComponentStateFlags *)&v16);
    v6 = ComponentStateFlagsForComponent;
    if ( ComponentStateFlagsForComponent >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
      ComponentStateFlagsForComponent = HostComponentManager::GetViewForComponent(v5, a3, &v17);
      v6 = ComponentStateFlagsForComponent;
      if ( ComponentStateFlagsForComponent >= 0 )
      {
        v10 = v16 & 0xFE;
        LOBYTE(v9) = v16 & 0xFE;
        ComponentStateFlagsForComponent = HostComponentManager::SetComponentStateFlagsForComponent(v5, a3, v9);
        v6 = ComponentStateFlagsForComponent;
        if ( ComponentStateFlagsForComponent >= 0 )
        {
          LOBYTE(v11) = v10;
          ComponentStateFlagsForComponent = ComponentUIPlugin::_TryHideComponent(v12, v11, v17);
          v6 = ComponentStateFlagsForComponent;
          if ( ComponentStateFlagsForComponent >= 0 )
          {
            v6 = 0;
            goto LABEL_13;
          }
          v8 = 130LL;
        }
        else
        {
          v8 = 129LL;
        }
      }
      else
      {
        v8 = 127LL;
      }
    }
    else
    {
      v8 = 126LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)ComponentStateFlagsForComponent);
LABEL_13:
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v14);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    return v6;
  }
  v6 = -2147024891;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x78,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)0x80070005LL);
  return v6;
}
