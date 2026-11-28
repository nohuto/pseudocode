/*
 * XREFs of ??$Make@VCBadgeMetadata@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBadgeMetadata@@@12@XZ @ 0x18031707C
 * Callers:
 *     ?ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z @ 0x180317490 (-ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UISettingsProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A5FD0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UISettingsProv.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBadgeMetadata@@QEAA@XZ @ 0x180318034 (--0CBadgeMetadata@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CBadgeMetadata>(__int64 *a1)
{
  void *v2; // rax
  volatile int *v3; // rdx
  CBadgeMetadata *v4; // rdi

  *a1 = 0LL;
  v2 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    memset(v2, 0, 0x48uLL);
    v4 = CBadgeMetadata::CBadgeMetadata((CBadgeMetadata *)v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v3);
    *a1 = (__int64)v4;
  }
  return a1;
}
