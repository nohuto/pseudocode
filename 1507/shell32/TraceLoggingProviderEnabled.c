/*
 * XREFs of TraceLoggingProviderEnabled @ 0x18004548C
 * Callers:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x180045050 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?zInternalStart@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ @ 0x1800AE504 (-zInternalStart@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180120BFC (-zInternalStart@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0A@$04@wil@@QEAAXXZ @ 0x1801E750C (-zInternalStart@-$ActivityBase@$00$0A@$04@wil@@QEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 */

BOOLEAN __stdcall TraceLoggingProviderEnabled(
        TraceLoggingHProvider hProvider,
        UCHAR eventLevel,
        ULONGLONG eventKeyword)
{
  BOOLEAN v3; // r9

  v3 = 0;
  if ( (unsigned int)eventLevel < *(_DWORD *)hProvider )
    return TlgKeywordOn(hProvider, eventKeyword) != 0;
  return v3;
}
