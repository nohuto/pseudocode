/*
 * XREFs of ?SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ @ 0x180596850
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800EDF80 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     CSimpleHashTable_unsigned_short_const___Microsoft::Windows::FileExplorer::Banners::BannerData___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8266abdaba3d794dd5bf8f1671642e36___ @ 0x18059480C (CSimpleHashTable_unsigned_short_const___Microsoft--Windows--FileExplorer--Banners--BannerData___.c)
 * Callees:
 *     ??$BannerPendingDeletion@PEBG@BannerTelemetry@@SAX$$QEAPEBG@Z @ 0x180594100 (--$BannerPendingDeletion@PEBG@BannerTelemetry@@SAX$$QEAPEBG@Z.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::SetPendingDeletion(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  const WCHAR *v1; // rax
  const WCHAR *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = &pszStart;
  if ( *((_QWORD *)this + 4) )
    v1 = (const WCHAR *)*((_QWORD *)this + 4);
  v3 = v1;
  BannerTelemetry::BannerPendingDeletion<unsigned short const *>(&v3);
  *((_BYTE *)this + 312) = 1;
}
