/*
 * XREFs of ?Advise@CTypeAheadFramework@@UEAAJPEAUISearchTypeAheadEventsSink@@PEAK@Z @ 0x18052C510
 * Callers:
 *     <none>
 * Callees:
 *     ?Advise@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAJPEAUISearchTypeAheadEventsSink@@PEAK@Z @ 0x180145F38 (-Advise@-$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAJPEAUISearchTypeAheadEventsSink@@PEAK@.c)
 */

__int64 __fastcall CTypeAheadFramework::Advise(
        CTypeAheadFramework *this,
        struct ISearchTypeAheadEventsSink *a2,
        unsigned int *a3)
{
  *a3 = 0;
  CEventSource<ISearchTypeAheadEventsSink>::Advise((__int64)this + 64, (__int64)a2, a3);
  return 0LL;
}
