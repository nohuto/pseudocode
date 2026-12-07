/*
 * XREFs of ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA?AV01@XZ
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 *     _lambda_2e5f7354093fe2bf7c438625bc9ca500_::operator()
 *     _lambda_69ab169ce144bca343610c158cee24b1_::operator()
 *     _lambda_a994923b59e52b7491b4c62484c14cc9_::operator()
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ
 */

DesktopIconLayoutTelemetry::WorkAreaChangeActivity *__fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::Start<>(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"WorkAreaChangeActivity");
  *(_QWORD *)this = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity(this);
  return this;
}
