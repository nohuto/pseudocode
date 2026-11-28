/*
 * XREFs of _TlgKeywordOn @ 0x1C000A6B8
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0002A30 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (keyword & qword_1C000E020) != 0 && (keyword & qword_1C000E028) == qword_1C000E028;
}
