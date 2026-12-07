/*
 * XREFs of IppWaitNsip
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver
 *     WPP_SF_s
 */

__int64 __fastcall IppWaitNsip(__int64 a1)
{
  unsigned __int32 v2; // ebx

  v2 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 19512));
  IpngpDereferenceDriver();
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x23u,
      (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
      *(const char **)(a1 + 8));
  }
  return v2;
}
