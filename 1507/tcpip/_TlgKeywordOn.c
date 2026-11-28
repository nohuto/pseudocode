/*
 * XREFs of _TlgKeywordOn @ 0x1C0087F34
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C007FD10 (IpFlcDeleteInterface.c)
 *     IppDadComplete @ 0x1C0083ABC (IppDadComplete.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C0085BF4 (IppNotifyAddressChange.c)
 *     IpFlcAddInterface @ 0x1C0089430 (IpFlcAddInterface.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     FlUnbindAdapter @ 0x1C0094F20 (FlUnbindAdapter.c)
 *     RssFindOrCreateAdapter @ 0x1C01E574C (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C01E5E3C (RssUpdateAdapterProcessorInfo.c)
 *     RssControlAddInterface @ 0x1C01E6160 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C01EFF20 (RssControlSetGlobalConfig.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C01BFB50 & 0x200000000000LL) != 0 && (qword_1C01BFB58 & 0x200000000000LL) == qword_1C01BFB58;
}
