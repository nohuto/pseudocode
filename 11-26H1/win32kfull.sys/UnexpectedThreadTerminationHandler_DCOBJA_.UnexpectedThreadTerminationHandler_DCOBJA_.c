/*
 * XREFs of ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 * Callers:
 *     ??0DCOBJA@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@@Z
 *     ??0DCOBJA@@QEAA@XZ
 *     DxgkEngAddRedirBitmapD3DDirtyRgn
 *     DxgkEngGetClientRect
 *     DxgkEngGetRedirBitmapSharedHandle
 *     DxgkEngLockVisRgn
 * Callees:
 *     <none>
 */

_OWORD *__fastcall UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>(_OWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  PushThreadGuardedObject(
    (__int64)a1,
    (unsigned __int64)(a1 - 2) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64),
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  return a1;
}
