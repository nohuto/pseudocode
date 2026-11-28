/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIControlPanelVisibilityCondition@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180409160
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804025B0 (--$MakeAndInitialize@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UIUnknown@@$$V@Deta.c)
 *     ??$MakeAndInitialize@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180402648 (--$MakeAndInitialize@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UIUnknown@@$$V@.c)
 *     ??$MakeAndInitialize@VCPremiumBitLockerVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804026E0 (--$MakeAndInitialize@VCPremiumBitLockerVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCResetEASPolicyVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180402778 (--$MakeAndInitialize@VCResetEASPolicyVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 *     ??$MakeAndInitialize@VCServerManagerLinkVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180402810 (--$MakeAndInitialize@VCServerManagerLinkVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsof.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180064680 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IControlPanelVisibilityCondition>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_f5907272_8c27_426e_bed9_c84b4e34afc5) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}
