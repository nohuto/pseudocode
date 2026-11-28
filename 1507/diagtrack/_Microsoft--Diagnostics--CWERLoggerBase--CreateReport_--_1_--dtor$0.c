/*
 * XREFs of _Microsoft::Diagnostics::CWERLoggerBase::CreateReport_::_1_::dtor$0 @ 0x1800E0EB4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18002C344 (--1-$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

int __fastcall Microsoft::Diagnostics::CWERLoggerBase::CreateReport_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  int result; // eax

  result = *(_DWORD *)(a2 + 40) & 1;
  if ( result )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    return Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::~HandleT<WerReportHandleTraits>(*(_QWORD **)(a2 + 64));
  }
  return result;
}
