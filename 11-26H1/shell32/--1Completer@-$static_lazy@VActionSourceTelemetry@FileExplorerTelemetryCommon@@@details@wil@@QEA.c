/*
 * XREFs of ??1Completer@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAA@XZ @ 0x180332030
 * Callers:
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x180226F34 (-get@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVAct.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVFileExplorerLogging@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x1802A6C2C (-get@-$static_lazy@VFileExplorerLogging@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVFileE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __fastcall wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::Completer::~Completer(
        __int64 a1)
{
  LPINIT_ONCE v2; // rbx
  __int64 v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3 = wil::details::static_lazy<FileExplorerTelemetryCommon::FileExplorerLogging>::get(
           a1,
           (void (__cdecl *)())_lambda_d832d9eaad68e5083d5596ff798c55a1_::_lambda_invoker_cdecl_)[1];
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = (PVOID)v3;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
