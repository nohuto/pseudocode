/*
 * XREFs of ?StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z @ 0x180153420
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1801525A0 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$QueueTask@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_0d12ab6ce02eff13198f8737022f0555_@@@Z @ 0x1801534E4 (--$QueueTask@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     sub_180153650 @ 0x180153650 (sub_180153650.c)
 *     sub_1801536A4 @ 0x1801536A4 (sub_1801536A4.c)
 *     ??$?0VTileDataLayerListener@@@?$ComPtr@UITileDataLayerListener@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerListener@@@Z @ 0x180153B98 (--$-0VTileDataLayerListener@@@-$ComPtr@UITileDataLayerListener@@@WRL@Microsoft@@QEAA@PEAVTileDat.c)
 */

__int64 __fastcall TileDataLayerListener::StartListeningAsync(
        TileDataLayerListener *this,
        struct ITileDataLayerListenerEventSink *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v8; // rdx
  char *v9; // [rsp+20h] [rbp-20h] BYREF
  struct ITileDataLayerListenerEventSink *v10; // [rsp+28h] [rbp-18h] BYREF
  struct ITileDataLayerListenerEventSink *v11; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct ITileDataLayerListenerEventSink *v13; // [rsp+50h] [rbp+10h] BYREF

  v13 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  Microsoft::WRL::ComPtr<ITileDataLayerListener>::ComPtr<ITileDataLayerListener>(&v13, (char *)this - 32);
  v10 = v13;
  v9 = (char *)this - 32;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
  v11 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  if ( *((_BYTE *)this + 60) )
  {
    v5 = sub_1801536A4(&v9);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_3;
    }
    v8 = 80LL;
  }
  else
  {
    v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_0d12ab6ce02eff13198f8737022f0555_>(v4, &v9);
    v6 = v5;
    if ( v5 >= 0 )
      goto LABEL_3;
    v8 = 84LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
    (const char *)(unsigned int)v5);
LABEL_3:
  sub_180153650(&v9);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  if ( a2 )
    (*(void (__fastcall **)(struct ITileDataLayerListenerEventSink *))(*(_QWORD *)a2 + 16LL))(a2);
  return v6;
}
