/*
 * XREFs of _Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor$0 @ 0x1800E0DF9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_180144AC8 & 0xFFFFFFFE;
  dword_180144AC8 &= ~1u;
  return result;
}
