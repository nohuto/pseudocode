/*
 * XREFs of ?QueryInterface@CCortanaExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049E90
 * Callers:
 *     ?CreateInstance@CCortanaExperienceManagerClassFactory@@EEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180010520 (-CreateInstance@CCortanaExperienceManagerClassFactory@@EEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800B3E08 (-InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experi.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x1800E245C (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?QueryInterface@CCortanaExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150970 (-QueryInterface@CCortanaExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCortanaExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150980 (-QueryInterface@CCortanaExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCortanaExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150990 (-QueryInterface@CCortanaExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCortanaExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801509A0 (-QueryInterface@CCortanaExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCortanaExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801509B0 (-QueryInterface@CCortanaExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCortanaExperienceManager@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801509C0 (-QueryInterface@CCortanaExperienceManager@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCortanaExperienceManager@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801509D0 (-QueryInterface@CCortanaExperienceManager@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AddRef@CCortanaExperienceManager@@UEAAKXZ @ 0x180046CA0 (-AddRef@CCortanaExperienceManager@@UEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIInitializeTrustedComponentForegroundControl@@U?$InterfaceList@UIInputHostLayoutChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18004A620 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UILightDi.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CCortanaExperienceManager::QueryInterface(
        CCortanaExperienceManager *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int CanCastTo; // esi
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  _QWORD *v10; // r8
  char *v11; // rbx
  _QWORD *v12; // r8
  __int64 v13; // r9
  __int64 (__fastcall *v14)(CCortanaExperienceManager *); // rdi
  signed __int64 v16; // rax
  signed __int64 v17; // rtt

  CanCastTo = 0;
  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v8, &GUID_8ed2f4b7_f8a4_4624_989d_efbdb82a7eda) )
    {
      *v10 = this;
    }
    else
    {
      v11 = (char *)this + 8;
      if ( InlineIsEqualGUID(v9, &GUID_00000038_0000_0000_c000_000000000046) )
      {
        *v12 = v11;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                      v11 + 8,
                      v13);
        if ( (CanCastTo & 0x80000000) != 0 )
          return CanCastTo;
      }
    }
    this = (CCortanaExperienceManager *)*a3;
    v14 = *(__int64 (__fastcall **)(CCortanaExperienceManager *))(*(_QWORD *)*a3 + 8LL);
    if ( v14 == CCortanaExperienceManager::AddRef )
    {
      CCortanaExperienceManager::AddRef(this);
      return CanCastTo;
    }
LABEL_17:
    v14(this);
    return CanCastTo;
  }
  *v7 = this;
  v14 = *(__int64 (__fastcall **)(CCortanaExperienceManager *))(*(_QWORD *)this + 8LL);
  if ( v14 != CCortanaExperienceManager::AddRef )
    goto LABEL_17;
  v16 = *((_QWORD *)this + 9);
  while ( v16 >= 0 )
  {
    if ( (_DWORD)v16 == 0x7FFFFFFF )
      return CanCastTo;
    v17 = v16;
    v16 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 9, v16 + 1, v16);
    if ( v17 == v16 )
      return 0LL;
  }
  Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v16 + 16));
  return 0LL;
}
