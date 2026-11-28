/*
 * XREFs of ?RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z @ 0x18004BF40
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180042C08 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180042CB4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0VTileDataLayerAppResolverReconciler@@@?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerAppResolverReconciler@@@Z @ 0x18004DEA8 (--$-0VTileDataLayerAppResolverReconciler@@@-$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TAR_RankChangedForItem@AppResolverTelemetry@@QEAA@XZ @ 0x1800BD660 (--1TAR_RankChangedForItem@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180156904 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_683510cd4b90c59efb0800e208c67f18_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_683510cd4b90c59efb0800e208c67f18_@@@Z @ 0x1805AC3C4 (--$QueueTask@V_lambda_683510cd4b90c59efb0800e208c67f18_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RankChangedForItem(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2)
{
  struct AppResolverTelemetry *v4; // rax
  const struct _TlgProvider_t *v5; // rbx
  const GUID *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  int v10; // eax
  int v11; // ebx
  void *v12; // rdi
  __int64 v13; // rcx
  __int64 cData; // [rsp+20h] [rbp-E0h]
  UINT32 cDataa; // [rsp+20h] [rbp-E0h]
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v19[6]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h]
  _QWORD pData[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v22[4]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v4 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v19,
    *((_QWORD *)v4 + 1),
    (__int64)"TAR_RankChangedForItem");
  v19[0] = &AppResolverTelemetry::TAR_RankChangedForItem::`vftable';
  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)v19);
  v5 = *(const struct _TlgProvider_t **)(v20 + 40);
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v20 + 40), 0x200000000000uLL) )
  {
    LODWORD(v17) = GetCurrentThreadId();
    v22[2] = &v17;
    v22[3] = 4LL;
    v6 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(v19);
    TlgWrite(v5, &unk_180657CB4, (LPCGUID)(v20 + 8), v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)v19);
  v9 = -1LL;
  do
    ++v9;
  while ( a2[v9] );
  v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, a2, v9, cData, (char **)&pv);
  v11 = v10;
  if ( v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<IAppResolverRankEventSink>::ComPtr<IAppResolverRankEventSink>(&v17, (char *)this - 48);
    v12 = pv;
    v22[0] = v17;
    pData[0] = (char *)this - 48;
    pData[1] = pv;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v22);
    v11 = Windows::Internal::ComTaskPool::QueueTask<_lambda_683510cd4b90c59efb0800e208c67f18_>(v13, pData);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v22);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x720,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v11,
        cDataa);
      CoTaskMemFree(v12);
    }
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v19, 0);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x70A,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v10,
      cDataa);
  }
  AppResolverTelemetry::TAR_RankChangedForItem::~TAR_RankChangedForItem((AppResolverTelemetry::TAR_RankChangedForItem *)v19);
  return (unsigned int)v11;
}
