/*
 * XREFs of UQoSDeletePolicyByNameInternal
 * Callers:
 *     EQoSDispatchIoctl
 *     UQoSDeletePolicyByName
 * Callees:
 *     EQoSDeleteActiveStoreNetPolicy
 *     WPP_SF_dZZ
 */

__int64 __fastcall UQoSDeletePolicyByNameInternal(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned int active; // ebx
  __int64 v5; // r8

  active = EQoSDeleteActiveStoreNetPolicy(a1, 1, (__int64)a2);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    WPP_SF_dZZ(WPP_GLOBAL_Control->Logger, (__int64)(a1 + 20), v5, active, a1 + 20, a2);
  }
  return active;
}
