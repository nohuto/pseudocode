/*
 * XREFs of _TlgKeywordOn @ 0x180097D84
 * Callers:
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 *     KSetIsUnlockSettingEnabled @ 0x1800B87B4 (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (keyword & qword_1801B5230) != 0 && (keyword & qword_1801B5238) == qword_1801B5238;
}
