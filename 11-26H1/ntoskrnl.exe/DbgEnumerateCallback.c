/*
 * XREFs of DbgEnumerateCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseRundownProtection_0
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

unsigned __int64 __fastcall DbgEnumerateCallback(_EX_RUNDOWN_REF ***a1)
{
  _EX_RUNDOWN_REF **v2; // rdi
  _EX_RUNDOWN_REF **v3; // rax
  unsigned __int64 Count; // rsi
  _EX_RUNDOWN_REF *i; // rbx

  ExAcquireSpinLockSharedAtDpcLevel(&RtlpDebugPrintCallbackLock);
  v2 = *a1;
  v3 = (_EX_RUNDOWN_REF **)&RtlpDebugPrintCallbackList;
  if ( *a1 )
  {
    v3 = *a1;
  }
  Count = 0LL;
  for ( i = *v3; i != (_EX_RUNDOWN_REF *)&RtlpDebugPrintCallbackList; i = (_EX_RUNDOWN_REF *)i->Count )
  {
    if ( ExAcquireRundownProtection_0(i - 2) )
    {
      Count = i[-1].Count;
      *a1 = (_EX_RUNDOWN_REF **)i;
      break;
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel(&RtlpDebugPrintCallbackLock);
  if ( v2 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v2 - 2);
  }
  return Count;
}
