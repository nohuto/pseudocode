/*
 * XREFs of _lambda_bb8c74dc12fedcc2a4c0331452efef3b_::operator()
 * Callers:
 *     wil::details::lambda_call__lambda_bb8c74dc12fedcc2a4c0331452efef3b___::_lambda_call__lambda_bb8c74dc12fedcc2a4c0331452efef3b___
 *     winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TrySetWindowThumbnailAsync$_ResumeCoro$1
 * Callees:
 *     ??$WindowTabHostThumbnailRequested@AEBIAEBI_J@WindowTabHostTelemetry@@SAXAEBI0$$QEA_J@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 */

int __fastcall lambda_bb8c74dc12fedcc2a4c0331452efef3b_::operator()(__int64 a1)
{
  RTL_SRWLOCK v3; // [rsp+30h] [rbp+8h] BYREF

  std::chrono::steady_clock::now(&v3);
  v3.Ptr = (PVOID)(((__int64)v3.Ptr - *(_QWORD *)(a1 + 8)) / 1000000);
  return WindowTabHostTelemetry::WindowTabHostThumbnailRequested<unsigned int const &,unsigned int const &,__int64>(
           (_DWORD *)a1,
           (int *)(a1 + 4),
           (int *)&v3);
}
