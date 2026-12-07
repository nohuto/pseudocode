/*
 * XREFs of ?SetSuspendOnScreenOff@CCaptureControllerProxy@@QEAAJ_N@Z
 * Callers:
 *     ?SetupFilteredDisplayCapture@CCaptureManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureControllerProxy::SetSuspendOnScreenOff(
        CCaptureControllerProxy *this,
        __int64 a2,
        __int64 a3)
{
  LOBYTE(a3) = 1;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 2) + 560LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           a3);
}
