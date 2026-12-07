/*
 * XREFs of RtlWow64LogMessageInEventLogger
 * Callers:
 *     <none>
 * Callees:
 *     RtlLogMessageInEventLogger
 */

void __fastcall RtlWow64LogMessageInEventLogger(__int16 a1, __int64 a2, unsigned int a3)
{
  RtlLogMessageInEventLogger(a1, a2, a3, (__int64)L"Wow64 Emulation Layer", 4u);
}
