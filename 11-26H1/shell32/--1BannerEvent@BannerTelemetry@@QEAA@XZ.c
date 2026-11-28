/*
 * XREFs of ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x180234CE0
 * Callers:
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x180234650 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x180234D10 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x180235124 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::RefreshData_::_1_::dtor$0 @ 0x1805D1ADB (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--RefreshData_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1805928B8 (-Destroy@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall BannerTelemetry::BannerEvent::~BannerEvent(BannerTelemetry::BannerEvent *this)
{
  *(_QWORD *)this = &BannerTelemetry::BannerEvent::`vftable';
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
