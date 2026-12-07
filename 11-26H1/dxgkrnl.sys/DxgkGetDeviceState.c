/*
 * XREFs of DxgkGetDeviceState
 * Callers:
 *     <none>
 * Callees:
 *     DxgkGetDeviceStateInternal
 */

__int64 __fastcall DxgkGetDeviceState(struct _D3DKMT_GETDEVICESTATE *Source)
{
  char CurrentThreadPreviousMode; // al
  __int64 v3; // r8

  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  return DxgkGetDeviceStateInternal(Source, CurrentThreadPreviousMode == 1, v3);
}
