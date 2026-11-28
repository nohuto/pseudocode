/*
 * XREFs of ?Instance@AppBarTelemetry@@KAPEAV1@XZ @ 0x1801545A4
 * Callers:
 *     SHAppBarMessage @ 0x1801541A0 (SHAppBarMessage.c)
 * Callees:
 *     ?Create@TaskbarPinnedListTelemetry@@IEAAXXZ @ 0x180154A04 (-Create@TaskbarPinnedListTelemetry@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

struct AppBarTelemetry *AppBarTelemetry::Instance(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( (`AppBarTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppBarTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppBarTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppBarTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180717E38;
    qword_180717E38[0] = &DefaultAssocTelemetry::`vftable';
    TaskbarPinnedListTelemetry::Create((TaskbarPinnedListTelemetry *)qword_180717E38);
    InitOnceComplete(&`AppBarTelemetry::Instance'::`2'::wrapper, 0, qword_180717E38);
  }
  return (struct AppBarTelemetry *)Context;
}
