/*
 * XREFs of HalpIommuGetDomainId
 * Callers:
 *     HalpIommuAcquireNewDomain
 *     IommupDeviceEnablePasidTaggedDma
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall HalpIommuGetDomainId(__int64 a1, ULONG *a2)
{
  __int64 result; // rax
  KSPIN_LOCK *v5; // rsi
  KIRQL v6; // bl
  ULONG ClearBitsAndSet; // edi

  if ( HalpHvIommu )
  {
    return 3221225659LL;
  }
  v5 = (KSPIN_LOCK *)(a1 + 440);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 440));
  ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(a1 + 448), 1u, 0);
  *a2 = ClearBitsAndSet;
  KeReleaseSpinLock(v5, v6);
  result = 3221225626LL;
  if ( ClearBitsAndSet != -1 )
  {
    return 0LL;
  }
  return result;
}
