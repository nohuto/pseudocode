/*
 * XREFs of ??0CPinFlyoutThreadLifetime@@QEAA@XZ @ 0x1804E6144
 * Callers:
 *     ??$MakeAndInitialize@VCPinFlyoutThreadLifetime@@V1@AEAPEAXV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YAJPEAPEAVCPinFlyoutThreadLifetime@@AEAPEAX$$QEAV?$CAutoHandle@PEAX@@@Z @ 0x1804E5F20 (--$MakeAndInitialize@VCPinFlyoutThreadLifetime@@V1@AEAPEAXV-$CAutoHandle@PEAX@@@Details@WRL@Micr.c)
 * Callees:
 *     ??0?$CAutoHandle@PEAX@@QEAA@PEAX@Z @ 0x1800230B0 (--0-$CAutoHandle@PEAX@@QEAA@PEAX@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18007C5CC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 *     IsComCtl32Present @ 0x180145DF0 (IsComCtl32Present.c)
 */

CPinFlyoutThreadLifetime *__fastcall CPinFlyoutThreadLifetime::CPinFlyoutThreadLifetime(CPinFlyoutThreadLifetime *this)
{
  char v2; // al

  *(_QWORD *)this = &CSTARequiringThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 1);
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 8) = -2147024875;
  *((_DWORD *)this + 9) = 65538;
  *((_DWORD *)this + 10) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 8) = CDUIResourceManager::InitThread((__int64)&g_resmgrSecondaryTileDUI, 0x10002u);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this + 16);
  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CPinFlyoutThreadLifetime::`vftable'{for `CSTARequiringThreadRefTaker'};
  *((_QWORD *)this + 2) = &CPinFlyoutThreadLifetime::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  CAutoHandle<void *>::CAutoHandle<void *>((_QWORD *)this + 7, 0LL);
  return this;
}
