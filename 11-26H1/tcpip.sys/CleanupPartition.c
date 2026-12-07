/*
 * XREFs of CleanupPartition
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF__guid_
 */

void __fastcall CleanupPartition(__int64 a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF__guid_(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids, a1 - 64);
  }
  ExFreePoolWithTag((PVOID)(a1 - 88), 'dPsF');
}
