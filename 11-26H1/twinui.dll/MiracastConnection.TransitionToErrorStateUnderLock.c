/*
 * XREFs of ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 * Callees:
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z
 *     WPP_SF_qSDD
 */

int __fastcall MiracastConnection::TransitionToErrorStateUnderLock(__int64 a1, int a2)
{
  __int64 v2; // r8
  int v6; // [rsp+30h] [rbp-18h]

  v2 = *(unsigned int *)(a1 + 144);
  *(_DWORD *)(a1 + 152) = v2;
  *(_DWORD *)(a1 + 148) = a2;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v6 = v2;
    WPP_SF_qSDD(WPP_GLOBAL_Control[2].Logger, 0x1Cu, v2, a1, *(_QWORD *)(a1 + 80), a2, v6);
  }
  return MiracastConnection::ChangeStateUnderLock(a1, 6, v2);
}
