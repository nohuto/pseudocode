/*
 * XREFs of ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803BA168
 * Callers:
 *     ??_GCSyncStateTogglePause@@UEAAPEAXI@Z @ 0x1803BA1E4 (--_GCSyncStateTogglePause@@UEAAPEAXI@Z.c)
 *     ??_GCMakeAvailableOnlineVerb@@UEAAPEAXI@Z @ 0x1803BA220 (--_GCMakeAvailableOnlineVerb@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803BA264 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteComm.c)
 *     ??_GCWRLExecuteCommandBase@@MEAAPEAXI@Z @ 0x1803BA2B0 (--_GCWRLExecuteCommandBase@@MEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803BC1F0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@VNil@Details.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803BD0D0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCom.c)
 *     ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z @ 0x1803BDC5C (--_GCExecuteVerbOnProperty@@UEAAPEAXI@Z.c)
 *     ??_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z @ 0x1803C8BF0 (--_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z.c)
 *     ??1LaunchSettingsPageHandler@@EEAA@XZ @ 0x1803C9170 (--1LaunchSettingsPageHandler@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 */

void __fastcall CWRLExecuteCommandBase::~CWRLExecuteCommandBase(CWRLExecuteCommandBase *this)
{
  *(_QWORD *)this = &CWRLExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &CAvailabilityVerbBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithAssociationElement,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CSyncStateTogglePause::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 3) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 9, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 10, 0LL);
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  SafeRelease<IShellItemArray>((__int64 *)this + 12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)this + 4);
}
