/*
 * XREFs of PdcPoResiliencyClient
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopCheckResiliencyScenarios
 *     PopPdcIdleResiliencyCallback
 *     PopReleasePolicyLock
 */

__int64 __fastcall PdcPoResiliencyClient(int a1, unsigned __int8 a2, unsigned int a3)
{
  int v4; // ecx
  int v6; // ecx

  v4 = a1 - 1;
  if ( !v4 )
  {
    PopPdcIdleResiliencyCallback(a3, a2);
  }
  v6 = v4 - 1;
  if ( !v6 )
  {
    PopAcquirePolicyLock();
    if ( PopDeepIoCoalescingEnabled )
    {
      goto LABEL_6;
    }
LABEL_9:
    PopPdcIoCoalescing = a2;
    PopCheckResiliencyScenarios();
    goto LABEL_6;
  }
  if ( v6 != 1 )
  {
    return 0LL;
  }
  PopAcquirePolicyLock();
  if ( PopDeepIoCoalescingEnabled )
  {
    goto LABEL_9;
  }
LABEL_6:
  PopReleasePolicyLock();
  return 0LL;
}
