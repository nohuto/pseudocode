/*
 * XREFs of MiLocateCloneAddress
 * Callers:
 *     MiCheckCommitReleaseFromVad
 *     MiClonePteReadonly
 *     MiComputePageCommitment
 *     MiCopyOnWriteCombineCloneDereference
 *     MiCopyOnWriteUpdatePte
 *     MiCopyToUserVa
 *     MiDecommitHandleProtoFormatPte
 *     MiGetPageProtection
 *     MiGetPfnProtection
 *     MiMakeProtoPrivate
 *     MiProbeLeafPteAccess
 *     MiProtoFaultApplyPrivateFixups
 *     MiQueryLeafPte
 *     MiReferenceExistingCloneProto
 *     MiSectionProtectValidPte
 *     MiSharedVaToPartition
 *     MiSplitReducedCommitClonePage
 *     MiTrimThisWsle
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

_QWORD *__fastcall MiLocateCloneAddress(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v5; // rbx

  if ( !*(_QWORD *)(a1 + 640) )
  {
    return 0LL;
  }
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(a1 + 1040) + 1280LL));
  v5 = *(_QWORD **)(a1 + 640);
  while ( v5 )
  {
    if ( a2 > v5[4] )
    {
      v5 = (_QWORD *)v5[1];
    }
    else
    {
      if ( a2 >= v5[3] )
      {
        break;
      }
      v5 = (_QWORD *)*v5;
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(a1 + 1040) + 1280LL));
  return v5;
}
