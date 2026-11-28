/*
 * XREFs of ?Instance@TaskbarPinnedListTelemetry@@KAPEAV1@XZ @ 0x180461C18
 * Callers:
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180462220 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?Create@TaskbarPinnedListTelemetry@@IEAAXXZ @ 0x180154A04 (-Create@TaskbarPinnedListTelemetry@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

struct TaskbarPinnedListTelemetry *TaskbarPinnedListTelemetry::Instance(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( (`TaskbarPinnedListTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TaskbarPinnedListTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`TaskbarPinnedListTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TaskbarPinnedListTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180718138;
    qword_180718138[0] = &DefaultAssocLogging::`vftable';
    TaskbarPinnedListTelemetry::Create((TaskbarPinnedListTelemetry *)qword_180718138);
    InitOnceComplete(&`TaskbarPinnedListTelemetry::Instance'::`2'::wrapper, 0, qword_180718138);
  }
  return (struct TaskbarPinnedListTelemetry *)Context;
}
