/*
 * XREFs of ?JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z @ 0x18004C150
 * Callers:
 *     ?OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800C7B58 (-OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartActivity@TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ @ 0x18004DDB4 (-StartActivity@TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ.c)
 *     ??1TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAA@XZ @ 0x18004DE7C (--1TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??$?0VTileDataLayerAppResolverReconciler@@@?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerAppResolverReconciler@@@Z @ 0x18004DEA8 (--$-0VTileDataLayerAppResolverReconciler@@@-$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_f385ddefac1db8a100c26f94a506d106_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_f385ddefac1db8a100c26f94a506d106_@@@Z @ 0x1805AC454 (--$QueueTask@V_lambda_f385ddefac1db8a100c26f94a506d106_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::JumplistChangedForItem(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2)
{
  struct AppResolverTelemetry *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // eax
  int v9; // ebx
  char *v10; // rbx
  void *v11; // rdi
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-E0h]
  int v15; // [rsp+20h] [rbp-E0h]
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v20[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v4 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v20,
    *((_QWORD *)v4 + 1),
    (__int64)"TAR_JumplistChangedForItem");
  v20[0] = &AppResolverTelemetry::TAR_JumplistChangedForItem::`vftable';
  AppResolverTelemetry::TAR_JumplistChangedForItem::StartActivity((AppResolverTelemetry::TAR_JumplistChangedForItem *)v20);
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v8 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, a2, v7, v14, (char **)&pv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = (char *)this - 48;
    Microsoft::WRL::ComPtr<IAppResolverRankEventSink>::ComPtr<IAppResolverRankEventSink>(&v16, (char *)this - 48);
    v11 = pv;
    v19[0] = v16;
    v18[0] = v10;
    v18[1] = pv;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v19);
    v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_f385ddefac1db8a100c26f94a506d106_>(v12, v18);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v19);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x740,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v9,
        v15);
      CoTaskMemFree(v11);
    }
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v20, 0);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x72F,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v8,
      v15);
  }
  AppResolverTelemetry::TAR_JumplistChangedForItem::~TAR_JumplistChangedForItem((AppResolverTelemetry::TAR_JumplistChangedForItem *)v20);
  return (unsigned int)v9;
}
