/*
 * XREFs of ?OnSessionBecameActive@XamlLauncherState@@QEAAJXZ
 * Callers:
 *     ?OnMessage@XamlLauncherState@@UEAAJI_K_J@Z
 * Callees:
 *     ??$OnSessionBecameActive@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z
 *     ?ShowSearchWithStart@XamlLauncherState@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncherState::OnSessionBecameActive(XamlLauncherState *this)
{
  int *v1; // rbx
  int v3; // [rsp+20h] [rbp-28h] BYREF
  XamlLauncherState *v4; // [rsp+28h] [rbp-20h]
  char v5; // [rsp+30h] [rbp-18h]

  v1 = (int *)((char *)this + 64);
  v3 = *((_DWORD *)this + 16);
  v4 = this;
  v5 = 1;
  if ( v3 == 5 )
  {
    XamlLauncherState::ShowSearchWithStart((__int64)this, 8);
  }
  v5 = 0;
  StartWindowTelemetry::OnSessionBecameActive<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &v3,
    v1);
  return 0LL;
}
