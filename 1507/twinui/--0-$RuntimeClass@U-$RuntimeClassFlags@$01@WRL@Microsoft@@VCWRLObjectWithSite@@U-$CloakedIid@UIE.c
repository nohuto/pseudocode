/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@U?$CloakedIid@UIExecuteCommand@@@23@U?$CloakedIid@UIObjectWithSelection@@@23@U?$CloakedIid@UIInitializeCommand@@@23@U?$CloakedIid@UIExecuteCommandApplicationHostEnvironment@@@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x180005B10
 * Callers:
 *     ??0CAssociationLaunchExecuteCommand@@QEAA@XZ @ 0x180005A00 (--0CAssociationLaunchExecuteCommand@@QEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &CWRLObjectWithSite::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(a1 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 32) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IInitializeCommand'};
  *(_QWORD *)(a1 + 40) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_DWORD *)(a1 + 52) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
