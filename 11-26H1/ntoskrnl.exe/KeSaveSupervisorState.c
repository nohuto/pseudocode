/*
 * XREFs of KeSaveSupervisorState
 * Callers:
 *     IopLiveDumpCollectPages
 *     IopLiveDumpProcessCorralStateChange
 *     KdEnterDebugger
 *     KeBugCheck2
 *     KiFreezeTargetExecution
 * Callees:
 *     KiSaveIptState
 *     RtlXSaveS
 */

void __fastcall KeSaveSupervisorState(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  unsigned __int64 v4; // rdx

  if ( a1 )
  {
    v2 = a2;
    if ( (_DWORD)KiIptMsrMask && (a2 & 0x100) != 0 )
    {
      KiSaveIptState((unsigned __int64 *)(a1
                                        + SharedUserData.XState.AllFeatureSize
                                        - (unsigned __int64)SharedUserData.XState.Size
                                        + 64));
    }
    if ( (KeFeatureBits & 0x800000) != 0 )
    {
      if ( KeEnabledSupervisorXStateFeatures )
      {
        v4 = KeEnabledSupervisorXStateFeatures & v2;
        *(_QWORD *)(a1 + 8) = KeEnabledSupervisorXStateFeatures & v2;
        RtlXSaveS(a1 - 512, v4);
      }
    }
  }
}
