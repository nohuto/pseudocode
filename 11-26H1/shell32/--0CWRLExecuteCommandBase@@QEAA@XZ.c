/*
 * XREFs of ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x1801DF928
 * Callers:
 *     ??$MakeAndInitialize@VCExecuteAppIDAndActivationContext@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803892E0 (--$MakeAndInitialize@VCExecuteAppIDAndActivationContext@@UIUnknown@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??0CExecuteTypeDelegator@@QEAA@XZ @ 0x18038A188 (--0CExecuteTypeDelegator@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@QEAA@XZ @ 0x18038ADD8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteComma.c)
 *     ??0COpenDefaultLocationCommand@@QEAA@XZ @ 0x18038E2F0 (--0COpenDefaultLocationCommand@@QEAA@XZ.c)
 *     ??0LaunchSpotlightHotspotHandler@@QEAA@XZ @ 0x1803965FC (--0LaunchSpotlightHotspotHandler@@QEAA@XZ.c)
 * Callees:
 *     ??0?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIExecuteCommand@@UIObjectWithAssociationElement@@UIObjectWithSelection@@VCWRLObjectWithSite@@@WRL@Microsoft@@QEAA@XZ @ 0x1801DF998 (--0-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIExecuteCommand@@UIObjectWithAssociatio.c)
 */

CWRLExecuteCommandBase *__fastcall CWRLExecuteCommandBase::CWRLExecuteCommandBase(CWRLExecuteCommandBase *this)
{
  __int64 v1; // r11
  CWRLExecuteCommandBase *result; // rax

  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>();
  *(_QWORD *)v1 = &CWRLExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(v1 + 8) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *(_QWORD *)(v1 + 16) = &CWRLExecuteCommandBase::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(v1 + 24) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 64) = 0LL;
  result = (CWRLExecuteCommandBase *)v1;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_BYTE *)(v1 + 80) = 0;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_QWORD *)(v1 + 112) = 0LL;
  *(_QWORD *)(v1 + 120) = 0LL;
  return result;
}
