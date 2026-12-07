/*
 * XREFs of Ipv4pRegSyncInterfaceMetricChangeHandler
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     WPP_SF_
 */

__int64 __fastcall Ipv4pRegSyncInterfaceMetricChangeHandler(unsigned int *a1, __int64 a2, __int64 a3)
{
  char v4; // al

  if ( a3 )
  {
    memmove((void *)(a2 + *a1), (const void *)(a3 + 12), a1[1]);
    v4 = 0;
  }
  else
  {
    v4 = 1;
  }
  *(_BYTE *)(a2 + 6) = v4;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids);
  }
  return 0LL;
}
