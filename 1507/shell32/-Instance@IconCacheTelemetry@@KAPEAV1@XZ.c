/*
 * XREFs of ?Instance@IconCacheTelemetry@@KAPEAV1@XZ @ 0x180043208
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18003FB98 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180040E6C (-Initialize@CIconCache@@QEAAJXZ.c)
 *     IconCacheRestore @ 0x18008CBAC (IconCacheRestore.c)
 *     IconCacheHandleAssociationChanged @ 0x1800BCD40 (IconCacheHandleAssociationChanged.c)
 *     IconCacheSave @ 0x180151C20 (IconCacheSave.c)
 * Callees:
 *     ?Create@IconCacheTelemetry@@IEAAXXZ @ 0x1800B9500 (-Create@IconCacheTelemetry@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

struct IconCacheTelemetry *IconCacheTelemetry::Instance(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( (`IconCacheTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `IconCacheTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`IconCacheTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`IconCacheTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180717598;
    qword_180717598[0] = &Shell32Logging::`vftable';
    IconCacheTelemetry::Create((IconCacheTelemetry *)qword_180717598);
    InitOnceComplete(&`IconCacheTelemetry::Instance'::`2'::wrapper, 0, qword_180717598);
  }
  return (struct IconCacheTelemetry *)Context;
}
