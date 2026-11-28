/*
 * XREFs of ?Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z @ 0x1800DEC00
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x1800CD010 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z @ 0x1800BA3FC (--4-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerNotification@@PEAK@Z @ 0x1800C8900 (-RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerN.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSnapAssistControllerBase::Initialize(
        CSnapAssistControllerBase *this,
        const struct SnapAssistControllerInitParams *a2)
{
  __int64 v4; // rsi
  struct IUnknown *v5; // rbx
  TabletModePositionerManager *v6; // rsi
  unsigned int *v7; // rbp
  __int64 (__fastcall *v8)(TabletModePositionerManager *, struct IUnknown *, unsigned int *); // rdi
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 3, *(_QWORD *)a2);
  Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((__int64 *)this + 4, *((_QWORD *)a2 + 1));
  Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((__int64 *)this + 5, *((_QWORD *)a2 + 2));
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 6, *((_QWORD *)a2 + 3));
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 4));
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 8, *((_QWORD *)a2 + 5));
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 9, *((_QWORD *)a2 + 6));
  Microsoft::WRL::ComPtr<IXamlLauncherState>::operator=((__int64 *)this + 10, *((_QWORD *)a2 + 7));
  v4 = *((_QWORD *)a2 + 8);
  if ( *((_QWORD *)this + 11) != v4 )
  {
    if ( v4 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*((_QWORD *)a2 + 8));
    v13 = *((_QWORD *)this + 11);
    *((_QWORD *)this + 11) = v4;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 12, *((_QWORD *)a2 + 9));
  if ( this == (CSnapAssistControllerBase *)8 )
    v5 = 0LL;
  else
    v5 = (struct IUnknown *)((char *)this + 16);
  v6 = (TabletModePositionerManager *)*((_QWORD *)this + 11);
  v7 = (unsigned int *)((char *)this + 104);
  v8 = *(__int64 (__fastcall **)(TabletModePositionerManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v6 + 24LL);
  if ( v8 == TabletModePositionerManager::RegisterForAppLayoutChanges )
    v9 = TabletModePositionerManager::RegisterForAppLayoutChanges(v6, v5, v7);
  else
    v9 = v8(v6, v5, v7);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x59,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
