/*
 * XREFs of ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x1803BA0E0
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCAvailabilityVerbBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803B9D2C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCAvailabilityVerbBase@@VNil@Details@2.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncRootCommandStateBase@@VCWRLExecuteCommandBase@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1803B9E08 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncRootCommandStateBase@@VCWRLExecu.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncStateTogglePause@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803B9EA4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncStateTogglePause@@VNil@Details@2.c)
 *     ??0CExecuteAppIDAndActivationContext@@QEAA@XZ @ 0x1803BC140 (--0CExecuteAppIDAndActivationContext@@QEAA@XZ.c)
 *     ??0CExecuteTypeDelegator@@QEAA@XZ @ 0x1803BD000 (--0CExecuteTypeDelegator@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1803BDB6C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteComma.c)
 * Callees:
 *     <none>
 */

CWRLExecuteCommandBase *__fastcall CWRLExecuteCommandBase::CWRLExecuteCommandBase(CWRLExecuteCommandBase *this)
{
  *((_QWORD *)this + 3) = &CWRLObjectWithSite::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CWRLExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &CAvailabilityVerbBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithAssociationElement,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CSyncStateTogglePause::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 3) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 11) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 64) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  memset((char *)this + 40, 0, 4uLL);
  memset((char *)this + 48, 0, 8uLL);
  return this;
}
