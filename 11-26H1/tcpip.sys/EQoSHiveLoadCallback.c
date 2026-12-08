/*
 * XREFs of EQoSHiveLoadCallback
 * Callers:
 *     <none>
 * Callees:
 *     EQoSHiveLoadTryPolicyChange
 *     WPP_SF_d
 */

__int64 EQoSHiveLoadCallback()
{
  __int64 result; // rax

  result = EQoSHiveLoadTryPolicyChange();
  if ( (_DWORD)result
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    return WPP_SF_d(
             WPP_GLOBAL_Control->Logger,
             0x1Fu,
             (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids,
             result);
  }
  return result;
}
