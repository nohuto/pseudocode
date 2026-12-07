/*
 * XREFs of ?GrepW32PidFromW32Process@@YAKPEAU_W32PROCESS@@@Z
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?bUnMapImmediate@SURFACE@@QEAAHXZ
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@XZ
 * Callees:
 *     <none>
 */

HANDLE __fastcall GrepW32PidFromW32Process(PEPROCESS *a1)
{
  return PsGetProcessId(*a1);
}
