/*
 * XREFs of ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x1800279F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800259C8 (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?reset@?$shared_object@V?$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180025AA8 (-reset@-$shared_object@V-$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180025B00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ??1?$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180025B20 (--1-$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1800278B8 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180027B9C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180027BDC (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180027C98 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180027D50 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x1800280A8 (-HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveAp.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800286AC (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18002888C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QEAAXXZ @ 0x1800EF760 (-StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1802C74BC (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ?ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1802C93A8 (-ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::HandleClosingProjectionApp(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        enum CLOSE_PROJECTION_RESULT *a3)
{
  unsigned __int64 v6; // rdx
  unsigned __int8 v7; // cl
  __int64 v8; // rcx
  ProjectionManagerTelemetry *v9; // rax
  char *v10; // r15
  struct IImmersiveApplicationArrayService *v11; // r8
  CProjectingAppList *v12; // rsi
  int v13; // eax
  unsigned __int64 v14; // rdx
  unsigned __int8 v15; // cl
  struct IImmersiveApplication *v16; // rbx
  __int64 v17; // rcx
  ProjectionManagerTelemetry *v18; // rax
  struct IImmersiveApplication *v20[2]; // [rsp+20h] [rbp-E0h] BYREF
  void **v21; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v22[272]; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v23; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v24[48]; // [rsp+150h] [rbp+50h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v21);
  v21 = &ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::`vftable';
  ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::StartActivity((ProjectionManagerTelemetry::HandleClosingProjectionAppActivity *)&v21);
  *(_DWORD *)a3 = 0;
  if ( ProjectionManagerTelemetry::IsEnabled(v7, v6) )
  {
    v9 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                         v8,
                                         _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v9, L"CProjectionManager::HandleClosingProjectionApp - called");
  }
  v20[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v20);
  v10 = (char *)this - 136;
  v11 = (struct IImmersiveApplicationArrayService *)*((_QWORD *)this + 19);
  v12 = (CProjectionManager *)((char *)this + 64);
  v13 = CProjectingAppList::HandleClosingPresenterView(v12, a2, v11, v20);
  v16 = v20[0];
  if ( v13 < 0 )
  {
    if ( CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)v12, a2)
      && CProjectingAppList::ShouldRevertScreenMode(v12, a2) )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::HandleClosingProjectionA"
                                                                             "pp - May disconnect monitor after closing this app");
      *(_DWORD *)a3 = 1;
    }
  }
  else
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v15, v14) )
    {
      v18 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v17,
                                            _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v18,
        L"CProjectionManager::HandleClosingProjectionApp - called on last presenter view");
    }
    CProjectionManager::_DoStopProjecting(v10, v16, a2, 2LL);
    *(_DWORD *)a3 = 2;
  }
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v21,
    0LL);
  if ( v16 )
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v16 + 16LL))(v16);
  v21 = &ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v21);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v24);
  wil::details::shared_object<wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v23);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v22);
  return 0LL;
}
