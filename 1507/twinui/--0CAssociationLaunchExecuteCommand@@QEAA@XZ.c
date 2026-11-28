/*
 * XREFs of ??0CAssociationLaunchExecuteCommand@@QEAA@XZ @ 0x180005A00
 * Callers:
 *     ??$MakeAndInitialize@VCAssociationLaunchExecuteCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180004FBC (--$MakeAndInitialize@VCAssociationLaunchExecuteCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@U?$CloakedIid@UIExecuteCommand@@@23@U?$CloakedIid@UIObjectWithSelection@@@23@U?$CloakedIid@UIInitializeCommand@@@23@U?$CloakedIid@UIExecuteCommandApplicationHostEnvironment@@@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x180005B10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@U-$CloakedIid@UIE.c)
 */

// Hidden C++ exception states: #wind=7
CAssociationLaunchExecuteCommand *__fastcall CAssociationLaunchExecuteCommand::CAssociationLaunchExecuteCommand(
        CAssociationLaunchExecuteCommand *this)
{
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 1);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((char *)this + 16);
  *(_QWORD *)this = &CAssociationLaunchExecuteCommand::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 2) = &CAssociationLaunchExecuteCommand::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 4) = &CAssociationLaunchExecuteCommand::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 5) = &CAssociationLaunchExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &CAssociationLaunchExecuteCommand::`vftable'{for `IInitializeCommand'};
  *((_QWORD *)this + 7) = &CAssociationLaunchExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_BYTE *)this + 112) = 0;
  *((_QWORD *)this + 16) = 0LL;
  return this;
}
