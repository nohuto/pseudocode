/*
 * XREFs of ?Release@?$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@78@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18022B2D0
 * Callers:
 *     ?Release@?$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@78@$0A@@WRL@Microsoft@@WBA@EAAKXZ @ 0x18014E350 (-Release@-$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Win.c)
 *     ?Release@?$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@78@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x1801585F0 (-Release@-$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@Applica_ea_1801585F0.c)
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCA@EAAKXZ @ 0x180158600 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIKnownContactFieldStatics@Co.c)
 *     ??$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18022ABE0 (--$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap.c)
 *     ?Release@CContactManagerBroker@@UEAAKXZ @ 0x18022B380 (-Release@CContactManagerBroker@@UEAAKXZ.c)
 *     ??$CreateActivationFactory@VCKnownContactField@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803CB9C0 (--$CreateActivationFactory@VCKnownContactField@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@01.c)
 *     ??$MakeAndInitialize@VCKnownContactField@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCKnownContactField@@@Z @ 0x1803CBED4 (--$MakeAndInitialize@VCKnownContactField@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCKnownContactFiel.c)
 *     ?Attach@?$ComPtr@VCKnownContactField@@@WRL@Microsoft@@QEAAXPEAVCKnownContactField@@@Z @ 0x1803CC858 (-Attach@-$ComPtr@VCKnownContactField@@@WRL@Microsoft@@QEAAXPEAVCKnownContactField@@@Z.c)
 *     ??$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Z @ 0x1803F35A8 (--$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@ApplicationModel@W.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(
        _BYTE *a1,
        volatile int *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // esi
  char v5; // di
  struct Microsoft::WRL::Details::ModuleBase *v6; // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 44), a2);
  v4 = v3;
  if ( v3 )
  {
    if ( (a1[64] & 4) == 0 && v3 == 1 )
    {
      v6 = Microsoft::WRL::Details::ModuleBase::module_;
LABEL_8:
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  else
  {
    v5 = a1[64] >> 2;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( (v5 & 1) != 0 )
    {
      v6 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_8;
    }
  }
  return v4;
}
