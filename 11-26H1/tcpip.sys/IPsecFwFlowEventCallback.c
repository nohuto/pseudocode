/*
 * XREFs of IPsecFwFlowEventCallback
 * Callers:
 *     <none>
 * Callees:
 *     IPsecUninitializeSACache
 *     WfpPoolFree
 *     WPP_SF_q
 */

char __fastcall IPsecFwFlowEventCallback(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  volatile signed __int32 *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids,
      *(_QWORD *)(a2 + 128));
  }
  if ( _InterlockedDecrement(a3 + 4) == 1 )
  {
    IPsecUninitializeSACache((__int64)a3);
    WfpPoolFree((void **)&v5);
  }
  return 1;
}
