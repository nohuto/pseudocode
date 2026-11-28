/*
 * XREFs of InitOnceBeginInitialize_0 @ 0x18013B2FC
 * Callers:
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x1800040F4 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@CScalingCompatTelemetry@ScalingCompatTelemetry@@KAPEAV12@XZ @ 0x1800E6364 (-Instance@CScalingCompatTelemetry@ScalingCompatTelemetry@@KAPEAV12@XZ.c)
 *     ?Instance@ScalingCompatLogging@@KAPEAV1@XZ @ 0x1800E6514 (-Instance@ScalingCompatLogging@@KAPEAV1@XZ.c)
 *     ??1?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ @ 0x180138ED8 (--1-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAA@XZ @ 0x180139280 (--1-$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VCCriticalFailureLogging@@@details@wil@@QEAA@XZ @ 0x1801392E0 (--1-$static_lazy@VCCriticalFailureLogging@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VScalingCompatLogging@@@details@wil@@QEAA@XZ @ 0x180139B0C (--1-$static_lazy@VScalingCompatLogging@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QEAA@XZ @ 0x18013A3C4 (--1-$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?Instance@CCriticalFailureLogging@@KAPEAV1@XZ @ 0x18051AB58 (-Instance@CCriticalFailureLogging@@KAPEAV1@XZ.c)
 *     ?Instance@CCriticalFailureTelemetry@@KAPEAV1@XZ @ 0x18051ABF0 (-Instance@CCriticalFailureTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall InitOnceBeginInitialize_0(LPINIT_ONCE lpInitOnce, DWORD dwFlags, PBOOL fPending, LPVOID *lpContext)
{
  return InitOnceBeginInitialize(lpInitOnce, dwFlags, fPending, lpContext);
}
