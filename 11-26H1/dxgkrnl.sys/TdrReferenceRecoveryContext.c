/*
 * XREFs of ?TdrReferenceRecoveryContext@@YAPEAU_TDR_RECOVERY_CONTEXT@@PEAU1@@Z
 * Callers:
 *     ?TdrCreateRecoveryContext@@YAPEAU_TDR_RECOVERY_CONTEXT@@XZ
 *     ?TdrResetFromTimeout@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrResetFromTimeoutAsync@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

struct _TDR_RECOVERY_CONTEXT *__fastcall TdrReferenceRecoveryContext(struct _TDR_RECOVERY_CONTEXT *a1)
{
  signed __int32 v1; // edx

  if ( a1 )
  {
    v1 = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 724, 1u);
    if ( (v1 + 1 < 0) ^ __OFADD__(1, v1) | (v1 == -1) )
    {
      return 0LL;
    }
  }
  return a1;
}
