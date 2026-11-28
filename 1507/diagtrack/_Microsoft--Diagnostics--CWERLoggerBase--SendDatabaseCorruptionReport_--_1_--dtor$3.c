/*
 * XREFs of _Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor$3 @ 0x1800E0E27
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::~HandleT<WerReportHandleTraits>((_QWORD *)(a2 + 72));
}
