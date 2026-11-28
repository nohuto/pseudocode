/*
 * XREFs of ?AddRef@CBrokeredLauncher@@UEAAKXZ @ 0x1800253A0
 * Callers:
 *     ??$CreateActivationFactory@VCBrokeredLauncher@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180011930 (--$CreateActivationFactory@VCBrokeredLauncher@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012.c)
 *     ?QueryInterface@CBrokeredLauncher@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180025510 (-QueryInterface@CBrokeredLauncher@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@?$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherStatics3@23@VNil@Details@WRL@Microsoft@@$0A@@WRL@Microsoft@@WBA@EAAKXZ @ 0x18014C440 (-AddRef@-$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherStatics3@23@VNil@Details.c)
 *     ?AddRef@CBrokeredLauncher@@W7EAAKXZ @ 0x18014C4D0 (-AddRef@CBrokeredLauncher@@W7EAAKXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1030 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::AddRef(CBrokeredLauncher *this, volatile int *a2)
{
  unsigned int v2; // eax
  __int64 v3; // r10
  unsigned int v4; // esi

  v2 = Microsoft::WRL::Details::SafeUnknownIncrementReference((CBrokeredLauncher *)((char *)this + 28), a2);
  v4 = v2;
  if ( (*(_BYTE *)(v3 + 48) & 4) == 0 && v2 == 2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v4;
}
