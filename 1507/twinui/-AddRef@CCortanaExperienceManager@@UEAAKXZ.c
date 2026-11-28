/*
 * XREFs of ?AddRef@CCortanaExperienceManager@@UEAAKXZ @ 0x180046CA0
 * Callers:
 *     ?QueryInterface@CCortanaExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049E90 (-QueryInterface@CCortanaExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18006ABD0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?Initialize@XamlLauncherState@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaExperienceManager@3456@PEAUIRealmActivationHistory@@PEAUIXamlLauncherStateCallback@@@Z @ 0x1800B6710 (-Initialize@XamlLauncherState@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Window.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCCortanaExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800B9FF0 (--$CopyTo@UIInspectable@@@-$ComPtr@VCCortanaExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInsp.c)
 *     ?AddRef@CCortanaExperienceManager@@W7EAAKXZ @ 0x180150840 (-AddRef@CCortanaExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CCortanaExperienceManager@@WBA@EAAKXZ @ 0x180150850 (-AddRef@CCortanaExperienceManager@@WBA@EAAKXZ.c)
 *     ?AddRef@CCortanaExperienceManager@@WBI@EAAKXZ @ 0x180150860 (-AddRef@CCortanaExperienceManager@@WBI@EAAKXZ.c)
 *     ?AddRef@CCortanaExperienceManager@@WCA@EAAKXZ @ 0x180150870 (-AddRef@CCortanaExperienceManager@@WCA@EAAKXZ.c)
 *     ?AddRef@CCortanaExperienceManager@@WCI@EAAKXZ @ 0x180150880 (-AddRef@CCortanaExperienceManager@@WCI@EAAKXZ.c)
 *     ?AddRef@CCortanaExperienceManager@@WDA@EAAKXZ @ 0x180150890 (-AddRef@CCortanaExperienceManager@@WDA@EAAKXZ.c)
 *     ?AddRef@CCortanaExperienceManager@@WDI@EAAKXZ @ 0x1801508A0 (-AddRef@CCortanaExperienceManager@@WDI@EAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIInitializeTrustedComponentForegroundControl@@U?$InterfaceList@UIInputHostLayoutChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8030 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UICortanaExperienceManager@Experien_ea_1801B8030.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CCortanaExperienceManager::AddRef(CCortanaExperienceManager *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 9);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 9, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
