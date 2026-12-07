/*
 * XREFs of ?vUnlockSingleThread@W32PIDLOCK@@QEAAXXZ
 * Callers:
 *     ?bUnMapImmediate@SURFACE@@QEAAHXZ
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@XZ
 * Callees:
 *     <none>
 */

void __fastcall W32PIDLOCK::vUnlockSingleThread(W32PIDLOCK *this)
{
  KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)this + 5) + 64LL), 0);
}
