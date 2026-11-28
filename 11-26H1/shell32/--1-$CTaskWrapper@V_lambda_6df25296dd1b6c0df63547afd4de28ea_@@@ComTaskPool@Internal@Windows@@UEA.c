/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x180331DC0
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180333240 (--_E-$CTaskWrapper@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x180331F48 (--1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6df25296dd1b6c0df63547afd4de28ea_>::~CTaskWrapper<_lambda_6df25296dd1b6c0df63547afd4de28ea_>(
        __int64 a1)
{
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v1; // rdi

  v1 = *(FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext **)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v1 )
  {
    FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v1);
    operator delete(v1, (const struct std::nothrow_t *)0xF8);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
}
