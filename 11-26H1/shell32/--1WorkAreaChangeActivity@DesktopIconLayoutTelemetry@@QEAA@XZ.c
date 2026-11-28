/*
 * XREFs of ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18006D78C
 * Callers:
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x18000C358 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18000C8E4 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18006CA0C (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800BB100 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x1802A4EAC (--1IconLayoutEngine@@QEAA@XZ.c)
 *     _lambda_2e5f7354093fe2bf7c438625bc9ca500_::operator() @ 0x1804894D4 (_lambda_2e5f7354093fe2bf7c438625bc9ca500_--operator().c)
 *     _lambda_69ab169ce144bca343610c158cee24b1_::operator() @ 0x1804896EC (_lambda_69ab169ce144bca343610c158cee24b1_--operator().c)
 *     _lambda_a994923b59e52b7491b4c62484c14cc9_::operator() @ 0x180489968 (_lambda_a994923b59e52b7491b4c62484c14cc9_--operator().c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18048FFF0 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     _IconLayoutEngine::UpdateWorkAreaGrid_::_1_::dtor$0 @ 0x1805CBAF0 (_IconLayoutEngine--UpdateWorkAreaGrid_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateIconGridSize_::_1_::dtor$0 @ 0x1805CBB02 (_IconLayoutEngine--UpdateIconGridSize_--_1_--dtor$0.c)
 *     _IconLayoutEngine::RefreshDataModel_::_1_::dtor$0 @ 0x1805CD2A4 (_IconLayoutEngine--RefreshDataModel_--_1_--dtor$0.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$4 @ 0x1805CDF50 (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$4.c)
 *     _CListViewHost::_OnWinIniChange_::_1_::dtor$1 @ 0x1805D6D16 (_CListViewHost--_OnWinIniChange_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006DC50 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  *(_QWORD *)this = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}
