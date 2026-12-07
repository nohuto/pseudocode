/*
 * XREFs of UQoSDeleteAllPolicies
 * Callers:
 *     UQoSCleanupClient
 * Callees:
 *     EQoSDeleteActiveStoreNetPolicy
 *     WPP_SF_Z
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall UQoSDeleteAllPolicies(__int64 a1)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax

  EQoSDeleteActiveStoreNetPolicy(*(void **)(a1 + 56), 2, a1);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_Z(
                                         WPP_GLOBAL_Control->Logger,
                                         0x30u,
                                         (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids,
                                         (const wchar_t *)(*(_QWORD *)(a1 + 56) + 40LL));
  }
  return result;
}
