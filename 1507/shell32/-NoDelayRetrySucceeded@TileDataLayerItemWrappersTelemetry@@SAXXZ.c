/*
 * XREFs of ?NoDelayRetrySucceeded@TileDataLayerItemWrappersTelemetry@@SAXXZ @ 0x1805DEE70
 * Callers:
 *     ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x1800081D0 (-CommitTDLItemWithRetry@@YAJV-$function@$$A6AJXZ@wistd@@0@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ?Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ @ 0x1800AEEA8 (-Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

void TileDataLayerItemWrappersTelemetry::NoDelayRetrySucceeded(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  BOOL fPending; // [rsp+30h] [rbp-48h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( (`TileDataLayerItemWrappersTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TileDataLayerItemWrappersTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`TileDataLayerItemWrappersTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TileDataLayerItemWrappersTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180717650 = (__int64)&DefaultAssocTelemetry::`vftable';
    Context = &qword_180717650;
    qword_180717658 = *((_QWORD *)TileDataLayerItemWrappersLogging::Instance() + 1);
    byte_180717660 = 0;
    dword_180717664 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180717650 + 8))(&qword_180717650);
    InitOnceComplete(&`TileDataLayerItemWrappersTelemetry::Instance'::`2'::wrapper, 0, &qword_180717650);
  }
  v0 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x200000000000uLL) )
      TlgWrite(v1, &unk_180659790, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
