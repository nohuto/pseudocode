/*
 * XREFs of ?ExitBroadcastMode@BroadcastDVRComponent@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?BroadcastDVRComponent_ExitBroadcastMode@GameDVRTraceProvider@@SAXXZ
 */

__int64 __fastcall BroadcastDVRComponent::ExitBroadcastMode(BroadcastDVRComponent *this)
{
  __int64 result; // rax

  GameDVRTraceProvider::BroadcastDVRComponent_ExitBroadcastMode();
  result = 0LL;
  *(_WORD *)((char *)this + 447) = 0;
  return result;
}
