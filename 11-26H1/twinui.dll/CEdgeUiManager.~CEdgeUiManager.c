/*
 * XREFs of ??1CEdgeUiManager@@MEAA@XZ
 * Callers:
 *     ??_GCEdgeUiManager@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiManager::~CEdgeUiManager(CEdgeUiManager *this)
{
  char *v2; // rbp
  __int64 *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rcx
  Concurrency::details::_RefCounter *v6; // rcx
  __int64 v7; // rcx

  *(_QWORD *)this = &CEdgeUiManager::`vftable';
  *((_QWORD *)this + 3) = &CEdgeUiManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CEdgeUiManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CEdgeUiManager::`vftable'{for `IImmersiveShellHookNotification'};
  *((_QWORD *)this + 12) = &CEdgeUiManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>'};
  *((_QWORD *)this + 13) = &CEdgeUiManager::`vftable'{for `IImmersiveSystemModeNotification'};
  *((_QWORD *)this + 14) = &CEdgeUiManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>'};
  *((_QWORD *)this + 15) = &CEdgeUiManager::`vftable'{for `IFullScreenPositionerNotification'};
  *((_QWORD *)this + 16) = &CEdgeUiManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>'};
  *((_QWORD *)this + 17) = &CEdgeUiManager::`vftable'{for `IInputHostLayoutChanges'};
  *((_QWORD *)this + 18) = &CEdgeUiManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>>'};
  *((_QWORD *)this + 19) = &CEdgeUiManager::`vftable'{for `IEdgeUiManagerInternal'};
  *((_QWORD *)this + 20) = &CEdgeUiManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>'};
  *((_QWORD *)this + 21) = &CEdgeUiManager::`vftable'{for `IEdgeUiPolicy'};
  *((_QWORD *)this + 22) = &CEdgeUiManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChangeListener>'};
  v2 = (char *)this + 368;
  v3 = (__int64 *)((char *)this + 368);
  v4 = 9LL;
  do
  {
    v5 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    ++v3;
    --v4;
  }
  while ( v4 );
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 84);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile signed __int32 **)this + 83);
  v6 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 82);
  if ( v6 )
  {
    Concurrency::details::_RefCounter::_Destroy(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 78);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 77);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 76);
  v7 = *((_QWORD *)this + 75);
  if ( v7 )
  {
    *((_QWORD *)this + 75) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 74);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 73);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 72);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 71);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 70);
  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((__int64)this + 528);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 65);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63);
  `eh vector destructor iterator'(
    (char *)this + 440,
    8LL,
    8LL,
    (void (__fastcall *)(char *))_lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_);
  `eh vector destructor iterator'(
    v2,
    8LL,
    9LL,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 328);
  *((_DWORD *)this + 51) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>((__int64)this);
}
