/*
 * XREFs of _ReportBusyInteractionForV2Async$_ResumeCoro$1_::_1_::catch$4
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 */

__int64 __fastcall ReportBusyInteractionForV2Async__ResumeCoro_1_::_1_::catch_4(__int64 a1, __int64 a2)
{
  const char *v3; // r9

  v3 = (const char *)(unsigned int)*winrt::to_hresult((_DWORD *)(*(_QWORD *)(a2 + 112) + 56LL));
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      *(wil::details::in1diag3 **)(a2 + 104),
      732LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v3);
  }
  return 0LL;
}
