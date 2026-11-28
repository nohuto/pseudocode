/*
 * XREFs of ??$?0$$$V@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805566E4
 * Callers:
 *     _lambda_fd175a1f47dec64bdf18ea1565503411_::operator() @ 0x1805571DC (_lambda_fd175a1f47dec64bdf18ea1565503411_--operator().c)
 * Callees:
 *     ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800743C0 (--0-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ??1Completer@?$static_lazy@VTileDataLayerItemWrappersTelemetry@@@details@wil@@QEAA@XZ @ 0x180556DD0 (--1Completer@-$static_lazy@VTileDataLayerItemWrappersTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAAXXZ @ 0x180557D68 (-StartActivity@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAAXXZ.c)
 */

TileDataLayerItemWrappersTelemetry::ViewRebuildChanges *__fastcall TileDataLayerItemWrappersTelemetry::ViewRebuildChanges::ViewRebuildChanges(
        TileDataLayerItemWrappersTelemetry::ViewRebuildChanges *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`TileDataLayerItemWrappersTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TileDataLayerItemWrappersTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`TileDataLayerItemWrappersTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TileDataLayerItemWrappersTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180730D90;
    v4 = &`TileDataLayerItemWrappersTelemetry::Instance'::`2'::wrapper;
    qword_180730D90 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<TileDataLayerItemWrappersTelemetry>::Completer::~Completer(&v4);
  }
  wil::ActivityBase<0,0,5>::ActivityBase<0,0,5>((__int64)this, *((_QWORD *)Context + 1), (__int64)"ViewRebuildChanges");
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::ViewRebuildChanges::`vftable';
  TileDataLayerItemWrappersTelemetry::ViewRebuildChanges::StartActivity(this);
  return this;
}
