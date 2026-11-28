/*
 * XREFs of ?Instance@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@KAPEAV12345@XZ @ 0x1804F8BF0
 * Callers:
 *     ??$ChainLinkEventStart@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SAX$$QEAPEBD$$QEAPEAUIChainLink@1234@AEAW4ChainLinkEventType@1234@@Z @ 0x1804F42EC (--$ChainLinkEventStart@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventTy.c)
 *     ??$ChainLinkEventStop@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SAX$$QEAPEBD$$QEAPEAUIChainLink@1234@AEAW4ChainLinkEventType@1234@@Z @ 0x1804F43BC (--$ChainLinkEventStop@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventTyp.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct Windows::Internal::Shell::Chaining::ChainLinkTraceLogging *Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance(
        void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    Context = qword_180730CF8;
    qword_180730CF8[0] = &QuickConnectLoggingProvider::`vftable';
    qword_180730D10 = (__int64)&`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180730CF8,
      (const struct _TlgProvider_t *const)&`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(
      &`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance'::`2'::wrapper,
      0,
      qword_180730CF8);
  }
  return (struct Windows::Internal::Shell::Chaining::ChainLinkTraceLogging *)Context;
}
