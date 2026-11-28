/*
 * XREFs of ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180006678
 * Callers:
 *     ?HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18007DACC (-HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsTileVisible@TileDataLayerListener@@AEAAJPEAUITileInfo@@PEA_N@Z @ 0x180006424 (-IsTileVisible@TileDataLayerListener@@AEAAJPEAUITileInfo@@PEA_N@Z.c)
 *     ?GetTileFromLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@PEAPEAUITileInfo@@@Z @ 0x180006538 (-GetTileFromLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@PEAPEAUIT.c)
 *     ?PublishAppLifecycleWnfStateIfNecessary@TileDataLayerListener@@AEAAXPEAUIApplicationLifecycleEvent@@AEBU_WNF_STATE_NAME@@@Z @ 0x18000660C (-PublishAppLifecycleWnfStateIfNecessary@TileDataLayerListener@@AEAAXPEAUIApplicationLifecycleEve.c)
 *     ??$?0$$$V@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180006A08 (--$-0$$$V@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@AEAA@U-$integral_constant@D$0A@@.c)
 *     ?OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180007240 (-OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800AEB3C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x1800BA548 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801EF820 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerListener::OnLifecycleEvent(
        TileDataLayerAppResolverReconciler **this,
        struct IApplicationLifecycleEvent *a2)
{
  __int64 v4; // rax
  int TileFromLifecycleEvent; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  TileDataLayerListener *v9; // rcx
  struct _WNF_STATE_NAME *v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  TileDataLayerAppResolverReconciler *v13; // rbx
  int (*v14)(TileDataLayerAppResolverReconciler *__hidden, struct ITileInfo *); // rdi
  int v15; // eax
  int v17; // [rsp+20h] [rbp-E0h] BYREF
  struct ITileInfo *v18; // [rsp+28h] [rbp-D8h] BYREF
  int v19[4]; // [rsp+30h] [rbp-D0h] BYREF
  void **v20; // [rsp+40h] [rbp-C0h] BYREF
  char v21[24]; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+78h] [rbp-88h]
  char v24[32]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-60h]
  void *Block; // [rsp+B8h] [rbp-48h]
  char v27; // [rsp+C0h] [rbp-40h]
  char v28[24]; // [rsp+160h] [rbp+60h] BYREF
  char v29[8]; // [rsp+178h] [rbp+78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  AppResolverTelemetry::TDLListener_OnAppLifecycleEvent::TDLListener_OnAppLifecycleEvent((AppResolverTelemetry::TDLListener_OnAppLifecycleEvent *)&v20);
  v4 = *(_QWORD *)a2;
  v18 = 0LL;
  TileFromLifecycleEvent = (*(__int64 (__fastcall **)(struct IApplicationLifecycleEvent *, int *))(v4 + 32))(a2, v19);
  v6 = TileFromLifecycleEvent;
  if ( TileFromLifecycleEvent < 0 )
  {
    v7 = 219LL;
LABEL_25:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
      (const char *)(unsigned int)TileFromLifecycleEvent,
      v17);
    goto LABEL_39;
  }
  if ( v19[0] == 15 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
    TileFromLifecycleEvent = TileDataLayerListener::GetTileFromLifecycleEvent((TileDataLayerListener *)this, a2, &v18);
    v6 = TileFromLifecycleEvent;
    if ( TileFromLifecycleEvent < 0 )
    {
      v7 = 222LL;
      goto LABEL_25;
    }
    TileFromLifecycleEvent = TileDataLayerListener::IsTileVisible((TileDataLayerListener *)this, v18, (bool *)&v17);
    v6 = TileFromLifecycleEvent;
    if ( TileFromLifecycleEvent < 0 )
    {
      v7 = 223LL;
      goto LABEL_25;
    }
    if ( (_BYTE)v17 )
    {
      v8 = (*(__int64 (__fastcall **)(TileDataLayerAppResolverReconciler *, struct ITileInfo *))(*(_QWORD *)this[9]
                                                                                               + 24LL))(
             this[9],
             v18);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE2,
          (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
          (const char *)(unsigned int)v8,
          v17);
      v10 = (struct _WNF_STATE_NAME *)&WNF_SHEL_START_APPLIFECYCLE_DOWNLOAD_STARTED;
LABEL_33:
      TileDataLayerListener::PublishAppLifecycleWnfStateIfNecessary(v9, a2, v10);
      goto LABEL_38;
    }
    goto LABEL_38;
  }
  if ( v19[0] == 18 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
    TileFromLifecycleEvent = TileDataLayerListener::GetTileFromLifecycleEvent((TileDataLayerListener *)this, a2, &v18);
    v6 = TileFromLifecycleEvent;
    if ( TileFromLifecycleEvent < 0 )
    {
      v7 = 232LL;
      goto LABEL_25;
    }
    TileFromLifecycleEvent = TileDataLayerListener::IsTileVisible((TileDataLayerListener *)this, v18, (bool *)&v17);
    v6 = TileFromLifecycleEvent;
    if ( TileFromLifecycleEvent < 0 )
    {
      v7 = 233LL;
      goto LABEL_25;
    }
    if ( !(_BYTE)v17 )
      goto LABEL_38;
    v11 = (*(__int64 (__fastcall **)(TileDataLayerAppResolverReconciler *, struct ITileInfo *))(*(_QWORD *)this[9] + 24LL))(
            this[9],
            v18);
    if ( v11 >= 0 )
      goto LABEL_38;
    v12 = 236LL;
LABEL_37:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
      (const char *)(unsigned int)v11,
      v17);
    goto LABEL_38;
  }
  if ( v19[0] != 20 )
  {
    if ( v19[0] != 25 )
      goto LABEL_38;
    v11 = (*(__int64 (__fastcall **)(TileDataLayerAppResolverReconciler *))(*(_QWORD *)this[9] + 48LL))(this[9]);
    if ( v11 >= 0 )
      goto LABEL_38;
    v12 = 251LL;
    goto LABEL_37;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
  TileFromLifecycleEvent = TileDataLayerListener::GetTileFromLifecycleEvent((TileDataLayerListener *)this, a2, &v18);
  v6 = TileFromLifecycleEvent;
  if ( TileFromLifecycleEvent < 0 )
  {
    v7 = 241LL;
    goto LABEL_25;
  }
  TileFromLifecycleEvent = TileDataLayerListener::IsTileVisible((TileDataLayerListener *)this, v18, (bool *)&v17);
  v6 = TileFromLifecycleEvent;
  if ( TileFromLifecycleEvent < 0 )
  {
    v7 = 242LL;
    goto LABEL_25;
  }
  if ( (_BYTE)v17 )
  {
    v13 = this[9];
    v14 = *(int (**)(TileDataLayerAppResolverReconciler *__hidden, struct ITileInfo *))(*(_QWORD *)v13 + 40LL);
    if ( v14 == TileDataLayerAppResolverReconciler::OnInstallFinished )
      v15 = TileDataLayerAppResolverReconciler::OnInstallFinished(v13, v18);
    else
      v15 = ((__int64 (__fastcall *)(TileDataLayerAppResolverReconciler *, struct ITileInfo *))v14)(v13, v18);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF5,
        (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
        (const char *)(unsigned int)v15,
        v17);
    v10 = (struct _WNF_STATE_NAME *)&WNF_SHEL_START_APPLIFECYCLE_INSTALL_FINISHED;
    goto LABEL_33;
  }
LABEL_38:
  wil::ActivityBase<1,35184372088832,5>::Stop(&v20, 0LL);
  v6 = 0;
LABEL_39:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
  v20 = &AppResolverTelemetry::TDLListener_OnAppLifecycleEvent::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(&v20);
  wil::details::shared_object<wil::ActivityBase<1,35184372088832,5>::ActivityData>::reset(v29);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v28);
  if ( v27 )
  {
    free(Block);
    v27 = 0;
  }
  Block = 0LL;
  if ( v23 == 1 )
  {
    v23 = 2;
    _TlgWriteActivityAutoStop<35184372088832,5>(v25, v24);
  }
  v23 = 3;
  if ( v22 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  return v6;
}
